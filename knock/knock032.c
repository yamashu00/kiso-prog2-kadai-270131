/*
 * No.032 デバッグ表示の切り替え  ★★
 *
 * 【問題】
 *   1〜10の合計を求めるプログラムを作る。
 *   #ifdef DEBUG を使い、gcc -DDEBUG でコンパイルしたときだけ、ループのたびに i と sum の値を表示する。
 *
 * 【実行例】
 *   （gcc knock032.c -o knock032 のとき）
 *   合計: 55
 *
 *   （gcc -DDEBUG knock032.c -o knock032 のとき）
 *   [DEBUG] i=1 sum=1
 *   [DEBUG] i=2 sum=3
 *   ...
 *   [DEBUG] i=10 sum=55
 *   合計: 55
 *
 * 【ヒント】
 *   #ifdef DEBUG 〜 #endif で囲んだ部分は、DEBUG が定義されているときだけコンパイルされる。
 *
 * ----------------------------------------------------------
 * 何をするプログラムか：
 * 工夫したところ：
 */

#include <stdio.h>

int main(void) {
    // ここにプログラムを書く

    return 0;
}
