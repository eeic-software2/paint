// 履歴の管理: 配列による実装
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "history.h"

#define MAX_HISTORY 5  // 保存できるコマンドの数

struct history {
    char commands[MAX_HISTORY][COMMAND_LEN];  // コマンドの配列
    size_t size;                              // 保存されているコマンドの数
};

History *init_history(void) {
    History *his = malloc(sizeof(History));
    if (his == NULL) {
        perror("malloc");
        exit(EXIT_FAILURE);
    }
    his->size = 0;
    return his;
}

void free_history(History *his) {
    free(his);
}

int push_history(History *his, const char *command) {
    if (his->size == MAX_HISTORY) {  // 配列がいっぱいなら追加できない
        return 0;
    }
    strncpy(his->commands[his->size], command, COMMAND_LEN - 1);
    his->commands[his->size][COMMAND_LEN - 1] = '\0';
    his->size++;
    return 1;
}

void pop_history(History *his) {
    if (his->size > 0) {
        his->size--;
    }
}

size_t count_history(const History *his) {
    return his->size;
}

const char *get_history(const History *his, size_t i) {
    if (i >= his->size) {
        return NULL;
    }
    return his->commands[i];
}
