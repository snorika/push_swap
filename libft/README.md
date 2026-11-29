*This project has been created as part of the 42 curriculum by snorika.*

# Description
### 目的
    C言語の関数の自作を通して、C言語の仕様を理解する。
### 説明
    文字列操作やポインタ操作など、今後に使えるようにlibft.aにまとめた

### 概要
- Part 1：libc の関数（strlen、memcpy、atoi など）を、man ページと同じ挙動で `ft_` 付きの名前で作り直したもの
- Part 2：libc にない、または形の違う文字列・出力の関数（ft_substr、ft_split、ft_putnbr_fd など）
- Part 3：連結リスト `t_list` を操作する関数（ft_lstnew、ft_lstmap など）
- すべて静的ライブラリ `libft.a` にまとめ、ヘッダー `libft.h` から使う
    
# Instructions
### 必要なもの
- `cc`、`make`、`ar`

### コンパイル方法
リポジトリのルートで実行する。コンパイルフラグは `-Wall -Wextra -Werror`。

```sh
make          # libft.a を作る（all と同じ）
make clean    # .o ファイルを消す
make fclean   # .o ファイルと libft.a を消す
make re       # fclean してから作り直す
```

### 自分のプログラムで使う方法
ソースでヘッダーを読み込む。

```c
#include "libft.h"
```

コンパイル時に libft.a をリンクする。

```sh
cc -Wall -Wextra -Werror main.c libft.a
```

# 実装上の判断

- ft_isprint<br>
    manを参照すると、スペースを含む表示文字とあるので、スペース込で実装した
    > checks for any printable character including space.

- ft_atoi<br>
    manを参照すると、エラーは検出しないとあるため、オーバーフローを考慮せずに実装
     >  The atoi() function converts the initial portion of the string pointed to by nptr to int.  The behavior is the same as
     >        strtol(nptr, NULL, 10);
     >  except that atoi() does not detect errors.

- ft_tolower,ft_toupper<br>
    マジックナンバーを回避するために、大文字と小文字の差分（32）をつかった。

- ft_strlcpy<br>
    size_t のアンダーフローを考慮。<br>
    size_t は符号なしのため、0 - 1をした場合、-1 ではなく、SIZE_MAXになってしまう。<br>
    時計で「0時の1時間前」が「23時」になるのと同じ。<br>
    そのため、size - 1をしてしまうまえに、size_tが0の場合、コピーの処理はせず文字列の長さだけ返すという処理を事前にしておく。<br>

- size_tのオーバーフローを考慮しない根拠<br>
    size_t の上限は、64bit環境なら SIZE_MAX = 約1844京（1.8 × 10¹⁹）<br>
    一般的なPCのメモリ：16〜64GB（10¹⁰バイト台）<br>
    1844京バイトは、それより約10億倍大きい<br>
    ft_strjoin は結合結果を malloc で確保する前に、s1 と s2 がすでにメモリ上に存在している必要がある<br>
    つまり、足し算がオーバーフローする長さの文字列は、そもそもメモリに載せられないので、<br>
    1_len + s2_len を計算する時点に到達しない<br>

- ft_substr<br>
    NULL が「malloc に失敗した」と「範囲外だった」の両方を意味してしまうと、呼び出し側が区別できなくなる。<br>
    「開始位置から先に文字がない」は、エラーではなく「長さ0の部分文字列」と考える。<br>

- ft_itoa（INT_MIN の符号反転）<br>
    int の範囲は -2147483648 〜 2147483647 で、マイナス側が1つ多い。<br>
    そのため INT_MIN（-2147483648）を int のまま `-n` にすると、2147483648 は int に入らずオーバーフローする。<br>
    符号付き整数のオーバーフローは C では未定義動作（多くの環境では INT_MIN のまま戻ってくる）。<br>
    そこで先に `n_long = (long)n;` で long（64bit）に移してから `n_long*= -1` で反転する。long には 2147483648 が入るので安全。<br>
    注意：`n_long = -n;` だと、int のまま反転してから代入するので意味がない。「広い型に移す → 反転」の順番が大事。<br>
    桁数を数える count_digit は反転せずに `n /= 10` で割るだけなので、int のままでも INT_MIN で問題ない。<br>

# ライブラリの詳細

ヘッダー `libft.h` に、全関数のプロトタイプと連結リストの構造体 `t_list` を宣言している。
「malloc」と書いた関数は戻り値をヒープに確保するので、使い終わったら呼び出し側が `free` する。確保に失敗したときは `NULL` を返す。

### Part 1 - libc 関数
man ページの同名関数（`ft_` を除いた名前）と同じプロトタイプ・同じ挙動。

| 種類 | 関数 | 内容 |
|---|---|---|
| 文字の判定 | ft_isalpha, ft_isdigit, ft_isalnum, ft_isascii, ft_isprint | 条件に当てはまれば 1、当てはまらなければ 0 を返す |
| 文字の変換 | ft_toupper, ft_tolower | 小文字を大文字に／大文字を小文字に変える。対象外の文字はそのまま返す |
| 文字列 | ft_strlen | 文字列の長さ（終端の `\0` は数えない） |
| | ft_strlcpy, ft_strlcat | 確保済みのバッファの大きさを渡して、はみ出さずにコピー／連結する。作ろうとした文字列の長さを返す |
| | ft_strchr, ft_strrchr | 文字が最初に／最後に現れる位置を返す |
| | ft_strncmp | 先頭から最大 n 文字を比べる |
| | ft_strnstr | 先頭から len 文字の範囲で部分文字列を探す |
| | ft_atoi | 文字列の先頭部分を int に変換する |
| メモリ | ft_memset, ft_bzero | メモリを指定の値／0 で埋める |
| | ft_memcpy, ft_memmove | メモリをコピーする。ft_memmove はコピー元と先が重なっていても正しく動く |
| | ft_memchr, ft_memcmp | メモリの中でバイトを探す／2つの領域を比べる |
| 確保（malloc） | ft_calloc | 0 で埋めた領域を確保する |
| | ft_strdup | 文字列を複製する |

### Part 2 - 追加関数

| 関数 | 内容 |
|---|---|
| ft_substr（malloc） | s の start 番目から最大 len 文字を切り出した新しい文字列 |
| ft_strjoin（malloc） | s1 と s2 をつなげた新しい文字列 |
| ft_strtrim（malloc） | s1 の先頭と末尾から、set に含まれる文字を取り除いた新しい文字列 |
| ft_split（malloc） | 文字 c で区切った文字列の配列。最後の要素は NULL。各文字列と配列自体をそれぞれ free する |
| ft_itoa（malloc） | int を文字列にする。負数も扱う |
| ft_strmapi（malloc） | 各文字に f(番号, 文字) を当てはめた結果で新しい文字列を作る |
| ft_striteri | 各文字に f(番号, 文字のアドレス) を当てはめる。元の文字列を直接書き換えられる |
| ft_putchar_fd, ft_putstr_fd, ft_putendl_fd, ft_putnbr_fd | 文字／文字列／文字列と改行／整数を、ファイルディスクリプタ fd に出力する |

### Part 3 - 連結リスト

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

- `content`：ノードのデータ。`void *` なので型を問わず入れられる
- `next`：次のノードのアドレス。最後のノードでは `NULL`

| 関数 | 内容 |
|---|---|
| ft_lstnew（malloc） | content を持つ新しいノードを作る。next は NULL |
| ft_lstadd_front | ノードをリストの先頭に追加する |
| ft_lstadd_back | ノードをリストの末尾に追加する |
| ft_lstsize | ノードの数を返す（戻り値は unsigned int） |
| ft_lstlast | 最後のノードを返す |
| ft_lstdelone | 1つのノードの content を del で解放し、ノード自体も free する。次のノードは解放しない |
| ft_lstclear | 指定したノード以降をすべて解放し、リストへのポインタを NULL にする |
| ft_lstiter | 各ノードの content に f を当てはめる |
| ft_lstmap（malloc） | 各 content に f を当てはめた結果で新しいリストを作る。途中でノードの確保に失敗したら、f が返した content と作りかけのリストを del で解放して NULL を返す |

# Resources
### 参考資料
- man ページ（`man 3 strlen`、`man 3 memmove`、`man 3 atoi` など、Part 1 の各関数）
- [Linux JM Project: strlen(3)](https://linuxjm.sourceforge.io/html/LDP_man-pages/man3/strlen.3.html)（manページの日本語訳。挙動の確認に使った）
- [「分かりそう」で「分からない」でも「分かった」気になれるIT用語辞典](https://wa3.i-3-i.info/)（C言語の理解に使った）
- 42 Libft subject v19.3
- [Tripouille/libftTester](https://github.com/Tripouille/libftTester)（動作確認に使ったテスター）

### AIをどう使ったか

AI（Claude）は、答えやコードを出してもらうためではなく、理解を助けてもらうために使った。
課題のAI規定に沿って、「完成コードを求めない」「自分で考えてから聞く」を基本にした。
最終的なコードはすべて自分で書き、提出前に自分の言葉で説明できることを確認した。

- 概念の理解
    - ヘッダファイル（インクルードガード、宣言と定義の違い、static な補助関数をヘッダに書かない理由）
    - 構造体、`.` と `->` の使い分け、ポインタ、`void *`
    - 符号なし整数のオーバーフロー（`size_t` の引き算など。ft_strlcpy や ft_substr に関係する）
    - malloc の `+1`（`'\0'` の分）と、NULL ポインタとの違い
    - Java との対比（struct と class、malloc と new）
    - 分からない部分は、自分の言葉で説明し直す確認問題で理解を確かめた

- コードレビュー（ヒント形式）
    - 書いたコードを見せ、答えは言わずに、分かっていなさそうな概念を指摘・解説してもらった
    - 例：ft_strnstr、ft_calloc、ft_substr、ft_strtrim、ft_strjoin、ft_memmove など

- 変数名の提案
    - 自分のコードを見せ、より良い変数名があれば提案してもらった
    - ただしsubjectで決まっている引数名は変えない