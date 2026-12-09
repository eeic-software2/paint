// コマンド入力によるペイントソフト
#include <stdio.h>
#include <stdlib.h>
#include "canvas.h"
#include "command.h"
#include "history.h"

// 文字列を正の整数に変換する。変換できなければエラーを表示して終了する
static int parse_size(const char *s) {
    char *e;
    const long v = strtol(s, &e, 10);
    if (*e != '\0' || v <= 0 || v > 1000) {
        fprintf(stderr, "%s: invalid size\n", s);
        exit(EXIT_FAILURE);
    }
    return (int)v;
}

int main(int argc, char **argv) {
    if (argc != 3) {
        fprintf(stderr, "usage: %s <width> <height>\n", argv[0]);
        return EXIT_FAILURE;
    }
    const int width = parse_size(argv[1]);
    const int height = parse_size(argv[2]);

    Canvas *c = init_canvas(width, height, '*');
    History *his = init_history();

    printf("\n");  // Windows 環境で表示がずれないようにする

    char buf[COMMAND_LEN];
    while (1) {
        // キャンバスと、入力を促す表示 (数字は履歴の数)
        print_canvas(c);
        printf("%zu > ", count_history(his));
        if (fgets(buf, COMMAND_LEN, stdin) == NULL) {
            break;
        }

        const Result r = interpret_command(buf, his, c);
        if (r == EXIT) {
            break;
        }

        // 結果を表示し、カーソルをキャンバスの先頭まで戻す
        clear_line();
        printf("%s\n", strresult(r));
        rewind_screen(2);
        clear_line();
        rewind_screen(height + 2);
    }

    clear_screen();
    free_history(his);
    free_canvas(c);

    return 0;
}
