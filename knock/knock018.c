/*
 * No.018 日記を書く  ★
 *
 * 【問題】
 *   1行入力した文を、日付つきで diary.txt の末尾に追記する。
 *   何回実行しても、前に書いた内容が消えないようにする。
 *
 * 【実行例】
 *   今日のひとこと: 雪が降った
 *   diary.txt に書きました
 *
 *   （diary.txt の中身）
 *   2026-12-08 寒い
 *   2026-12-09 雪が降った
 *
 * 【ヒント】
 *   追記は fopen のモード "a"。今日の日付は time と strftime（#include <time.h>）で作れる。
 *     time_t t = time(NULL);
 *     strftime(buf, sizeof(buf), "%Y-%m-%d", localtime(&t));
 *
 * 【フォームに書く答え】
 *   diary.txt がない状態から3回実行したあと、diary.txt は何行？
 *   → 答えは半角で入力する。
 *
 * ----------------------------------------------------------
 * 何をするプログラムか：
 * 工夫したところ：
 */

#include <stdio.h>
#include <time.h>

int main(void) {
    // ここにプログラムを書く

    return 0;
}
