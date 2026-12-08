/*
 * No.040 線形リストで名簿  ★★★
 *
 * 【問題】
 *   名前を入力するたびに malloc でノード（名前と次のノードへのポインタ）を作り、リストの末尾につなぐ。
 *   end と入力したら入力をやめ、全員の名前を順に表示する。
 *   最後に全部のノードを free する。
 *
 * 【実行例】
 *   名前: sato
 *   名前: suzuki
 *   名前: ito
 *   名前: end
 *   --- 名簿 ---
 *   sato
 *   suzuki
 *   ito
 *
 * 【ヒント】
 *   struct Node { char name[32]; struct Node *next; };
 *   末尾は next が NULL のノード。free するときは、次のノードを先に覚えておく。
 *
 * ----------------------------------------------------------
 * 何をするプログラムか：
 * 工夫したところ：
 */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void) {
    // ここにプログラムを書く

    return 0;
}
