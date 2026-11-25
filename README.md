# push_swap

*This project has been created as part of the 42 curriculum by <login1>, <login2>.*

## Description

A sorting algorithm using two stacks and a predefined set of operations. The goal is to sort values from stack `a` in ascending order using the minimum number of operations.

## Instructions

### Compilation

```bash
make        # Compile push_swap
make bonus  # Compile checker (bonus)
make clean  # Remove object files
make fclean # Remove all generated files
make re     # Clean and recompile
```

### Usage

```bash
./push_swap [--simple|--medium|--complex|--adaptive] [--bench] <integers>
./checker <integers>
```

### Examples

```bash
# Simple sort strategy
./push_swap --simple 5 3 1 4 2

# Adaptive strategy with benchmark
./push_swap --bench 3 2 1 4 5

# Checker - reads operations from stdin
echo -e "sa\npb\npa" | ./checker 1 2 3
```

## Resources

## Contributions

- <login1>: Contributions
- <login2>: Contributions

## Algorithms

### Simple (O(n²))

## Adaptive

Chooses algorithm based on disorder:
- disorder < 0.2: Simple
- 0.2 <= disorder < 0.5: Medium
- disorder >= 0.5: Complex
