# C Practice

大学1年・冬から始めたC言語の練習記録です。
将来はセキュリティに携わるシステムエンジニアを目指しています。

## Programs
- `reverse.c` — 文字列を逆順に表示する（配列と添字の練習）
- `palindrome.c` — 入力した単語が回文か判定する（`%99s` で入力の溢れを防ぐ）
- `word_count.c` — 入力した文の単語数を数える（`fgets` でスペースを含む入力を読む）

## What I learned
- 文字列は char 配列で、末尾に `\0` がある
- 入力を受け取る箱のサイズを先に決め、読み取り幅を制限するとメモリを壊さない
- `=`（代入）と `==`（比較）の取り違えはコンパイラの警告で気づける

## Build
    gcc -Wall -o reverse reverse.c
    gcc -Wall -o palindrome palindrome.c
    gcc -Wall -o word_count word_count.c
