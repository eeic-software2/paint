// 履歴の管理: 線形リストによる実装
// TODO と書かれた関数を実装してください
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "history.h"

// 線形リストの要素: コマンド1つ分
typedef struct command Command;
struct command {
    char str[COMMAND_LEN];  // コマンドの文字列
    Command *next;          // 次 (1つ新しい) のコマンド
};

struct history {
    Command *begin;  // 最も古いコマンド (履歴が空なら NULL)
};

History *init_history(void) {
    History *his = malloc(sizeof(History));
    if (his == NULL) {
        perror("malloc");
        exit(EXIT_FAILURE);
    }
    his->begin = NULL;
    return his;
}

void free_history(History *his) {
    // TODO: すべての要素を解放してから、his を解放する
    free(his);
}

int push_history(History *his, const char *command) {
    // TODO: 要素を確保して、リストの末尾に追加する
    (void)his;
    (void)command;
    return 1;
}

void pop_history(History *his) {
    // TODO: リストの末尾の要素を削除する
    (void)his;
}

size_t count_history(const History *his) {
    // TODO: リストをたどって、要素の数を数える
    (void)his;
    return 0;
}

const char *get_history(const History *his, size_t i) {
    // TODO: 先頭から i 回進んだ要素の文字列を返す
    (void)his;
    (void)i;
    return NULL;
}
