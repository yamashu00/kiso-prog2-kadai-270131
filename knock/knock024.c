/*
 * No.024 型の大きさ一覧  ★
 *
 * 【問題】
 *   char, short, int, long, long long, float, double の大きさ（バイト数）を sizeof で表示する。
 *   さらに unsigned char と signed char の最小値・最大値を表示する。
 *
 * 【実行例】
 *   char: 1バイト
 *   short: 2バイト
 *   int: 4バイト
 *   long: 8バイト
 *   long long: 8バイト
 *   float: 4バイト
 *   double: 8バイト
 *   unsigned char: 0 〜 255
 *   signed char: -128 〜 127
 *
 * 【ヒント】
 *   sizeof の結果は %zu で表示する。最小値・最大値は limits.h の UCHAR_MAX, SCHAR_MIN, SCHAR_MAX。
 *
 * 【フォームに書く答え】
 *   unsigned short の最大値は？（limits.h の USHRT_MAX で確かめてよい）
 *   → 答えは半角で入力する。
 *
 * ----------------------------------------------------------
 * 何をするプログラムか：
 * 工夫したところ：
 */

#include <stdio.h>
#include <limits.h>

int main(void) {
    // ここにプログラムを書く

    return 0;
}
