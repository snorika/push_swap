*This project has been created as part of the 42 curriculum by makimov, snorika.*

# push_swap

## Description

`push_swap` sorts a list of distinct integers using two stacks, `a` and `b`, and a fixed set of 11 operations. The program does not print the sorted list: it prints the sequence of operations that sorts stack `a` in ascending order, with the smallest number on top. The goal is to keep that sequence short.

| Operation | Effect |
|---|---|
| `sa` / `sb` / `ss` | Swap the top two elements of `a` / `b` / both |
| `pa` / `pb` | Push the top of `b` onto `a` / the top of `a` onto `b` |
| `ra` / `rb` / `rr` | Rotate `a` / `b` / both up: the top element goes to the bottom |
| `rra` / `rrb` / `rrr` | Rotate `a` / `b` / both down: the bottom element goes to the top |

The project is built around four strategies: three with a fixed complexity class, and an adaptive one that chooses between them by measuring how disordered the input is.

## Instructions

### Compilation

```bash
make         # build libft, then push_swap
make clean   # remove object files
make fclean  # remove object files, libft.a and push_swap
make re      # rebuild everything
```

### Usage

```bash
./push_swap [--simple | --medium | --complex | --adaptive] [--bench] <integers...>
```

The first integer is the top of stack `a`. Flags must come before the numbers.

| Flag | Meaning |
|---|---|
| `--simple` | Selection sort, O(n²) |
| `--medium` | Chunk sort, O(n√n) |
| `--complex` | Radix sort, O(n log n) |
| `--adaptive` | Choose from the disorder (default) |
| `--bench` | Also print statistics on stderr |

- Each number must be a separate argument: `3 2 1`, not `"3 2 1"`.
- With no arguments, the program prints nothing.
- A non-integer, a value outside the `int` range, a duplicate, an unknown flag or more than one strategy flag prints `Error` on stderr.

### Examples

```bash
$ ./push_swap --simple 2 1 3
sa

$ ./push_swap --simple --bench 4 67 3 87 23 > /dev/null
[bench] disorder: 40.00%
[bench] strategy: Simple / O(n²)
[bench] total_ops: 9
[bench] sa: 0 sb: 0 ss: 0 pa: 2 pb: 2 
[bench] ra: 4 rb: 0 rr: 0 rra: 1 rrb: 0 rrr: 0 
```

Operations go to stdout and statistics to stderr, so the result can be piped into the checker provided with the subject:

```bash
ARG=$(shuf -i 0-9999 -n 100 | tr '\n' ' ')
./push_swap --bench $ARG 2> bench.txt | ./checker_linux $ARG
```

## Algorithms

All complexities below count **generated push_swap operations**, not comparisons or CPU time. `n` is the number of integers.

### Disorder

Before any operation, the program looks at every pair of positions `i < j` and counts those where the larger number comes first:

```
disorder = inverted pairs / total pairs
```

It is 0 for a sorted list and 1 for a reversed one. It is stored as an integer from 0 to 10000 to avoid floating-point arithmetic.

### Simple: selection sort, O(n²)

1. Find the minimum of `a` and bring it to the top with `ra` or `rra`, whichever is shorter.
2. Push it to `b`. Repeat until three elements remain in `a`.
3. Sort those three directly with at most two operations.
4. Push everything back with `pa`. The minimums return in reverse order, so `a` ends up sorted.

**Why this choice:** it is easy to verify, needs no preprocessing and is short on small inputs.

**Time:** each minimum needs at most `n/2` rotations and there are fewer than `n` of them, so rotations are bounded by about `n²/4`. The pushes add at most `2n`. The total is O(n²).

**Measured on random inputs:**

| n | Runs | Average | Maximum |
|---|---|---|---|
| 5 | 300 | 7 | 10 |
| 100 | 100 | 1455 | 1649 |
| 500 | 20 | 32442 | 34025 |

### Medium: chunk sort, O(n√n)

Think of sorting a deck of cards into buckets: first you collect the small cards, then the next group, and so on. Stack `b` is the pile where the buckets land.

1. Replace each number by its rank, so the windows can count positions 0, 1, 2… instead of raw values, which may be negative or far apart.
2. Look at the top of `a`. If its rank belongs to the current bucket (the window), `pb` it, and the window moves forward by one. If not, `ra` to skip it for now. Small numbers go to the bottom of `b` with `rb`, so big ones stay near the top.
3. When `a` is empty, `b` holds the buckets roughly in order. Bring the biggest number of `b` to the top with `rb` or `rrb`, whichever is shorter, and `pa` it. Like stacking plates from largest to smallest, each new number lands on a bigger one, so `a` ends up sorted.

**Window size:** `r ≈ 1.5·√n` (15 for 100 numbers, 34 for 500). A wider window means fewer passes over a but more rotations in b. Around √n the two costs are equal, which fits O(n√n).

**Why this choice:** It can take advantage of order already present in the input, fits O(n√n).

**Time:** Both pushing and pulling back cost about n√n operations. Random inputs take about 574 operations for 100 numbers and 5070 for 500.

### Complex: binary LSD radix sort, O(n log n)

1. Replace each number by its rank. This removes negative numbers and keeps the number of bits minimal.
2. For each bit, from lowest to highest, go through `a` once: `pb` if the bit is 0, `ra` if it is 1.
3. Push everything back with `pa` and move on to the next bit.

Each pass keeps the order established by the previous bits, so `a` is sorted after the last one.

**Why this choice:** it needs only `pb`, `ra` and `pa`, and its cost depends on `n` alone, not on the order of the input.

**Time:** ranks need ⌈log₂ n⌉ bits. Each bit costs `n` operations plus one `pa` per element pushed, so at most `2n`. The total is at most `2n⌈log₂ n⌉`, which is O(n log n). By this count, 100 numbers take 1084 operations and 500 take 6784.

### Adaptive

| Disorder | Strategy | Complexity |
|---|---|---|
| below 0.2 | Simple | O(n²) |
| 0.2 to below 0.5 | Medium | O(n√n) |
| 0.5 and above | Complex | O(n log n) |

With 5 numbers or fewer, Simple is always used, whatever the disorder.

**Why these thresholds:** they are the boundaries set by the subject.

- **Below 0.2**, the next minimum tends to be near an end of `a`, so selection sort needs fewer rotations than on a random input. Its worst case remains O(n²).
- **From 0.2 to 0.5**, the input is partly ordered but one-by-one selection becomes too expensive. Chunks limit the distance each element travels.
- **From 0.5**, there is little order left to use, so a cost independent of the input order is the safest choice.

A random list has a disorder close to 0.5, so it can fall on either side of the last threshold. Both Medium and Complex therefore have to perform well on random inputs.

**Time:** each range has the upper bound of the strategy it selects. Measuring the disorder generates no operations.

### Space

Both stacks are arrays allocated once, with room for `n` elements each. No strategy needs more than a constant amount of extra memory, so space is O(n) in every case.

## Resources

- 42 `push_swap` subject, version 1.2
- [Selection sort](https://en.wikipedia.org/wiki/Selection_sort)
- [Bucket sort](https://en.wikipedia.org/wiki/Bucket_sort)
- [Radix sort](https://en.wikipedia.org/wiki/Radix_sort)
- [Inversion (discrete mathematics)](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics)), the idea behind the disorder metric

## How I Used AI

Instead of asking AI directly for answers, I proposed my own design and asked it to review it and give feedback. When I had trouble picturing how sorting worked, I asked it to build a web app so I could try sorting and visualize the algorithm.

## Contributions

| Login | Work |
|---|---|
| makimov | Complex and Medium strategies, error handling, `--bench` output |
| snorika | Stack operations, disorder, argument parsing, Simple strategy |
