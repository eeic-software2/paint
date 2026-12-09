#pragma once
#include "canvas.h"
#include "history.h"

// コマンドを解釈した結果
typedef enum {
    EXIT,         // quit: 終了する
    DRAWN,        // 描画コマンドを実行した
    UNDO,         // undo を実行した
    SAVE,         // save を実行した
    UNKNOWN,      // 知らないコマンドだった
    ERRNONINT,    // 引数に整数でないものがあった
    ERRLACKARGS,  // 引数が足りなかった
    ERRFULL,      // 履歴にこれ以上追加できなかった
    NOCOMMAND     // undo するコマンドがなかった
} Result;

// 入力された1行を解釈して実行する
Result interpret_command(const char *command, History *his, Canvas *c);

// Result に対応するメッセージを返す
const char *strresult(Result res);
