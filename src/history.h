#pragma once
#include <stddef.h>  // size_t

// 1つのコマンドの最大の長さ (終端の '\0' を含む)
#define COMMAND_LEN 256

// 履歴を表す型
// 構造体の中身はここには書かず、history_array.c や history_list.c の中で定義する
typedef struct history History;

// 空の履歴を作る
History *init_history(void);

// 履歴を解放する
void free_history(History *his);

// 履歴の末尾にコマンドを追加する
// 成功したら 1、これ以上追加できないときは 0 を返す
int push_history(History *his, const char *command);

// 履歴の末尾 (最新) のコマンドを削除する。履歴が空なら何もしない
void pop_history(History *his);

// 履歴に入っているコマンドの数を返す
size_t count_history(const History *his);

// i 番目 (0 が最も古い) のコマンドを返す。範囲外なら NULL を返す
const char *get_history(const History *his, size_t i);
