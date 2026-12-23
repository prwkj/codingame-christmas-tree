/*
 * SPDX-License-Identifier: MIT
 * Copyright (c) 2026 Peerawat Kwangjui
 *
 * Part of codingame-christmas-tree. See LICENSE in the repository root for full terms.
 */

#include <stdio.h>

#define BLANK_CHAR '.'
#define FILL_CHAR '*'

int main(void) {
    int N;
    scanf("%d", &N);

    for (int j = 0 ; j < N ; j++) {
        fputc(BLANK_CHAR, stdout);
    }
    fputc(FILL_CHAR, stdout);
    for (int j = 0 ; j < N ; j++) {
        fputc(BLANK_CHAR, stdout);
    }
    fputc('\n', stdout);

    for (int i = 1 ; i < N ; i ++) {
        for (int j = 0 ; j < (N-i) ; j++) {
            fputc(BLANK_CHAR, stdout);
        }
        for (int j = 0 ; j < 1 + (2*i) ; j++) {
            fputc(FILL_CHAR, stdout);
        }
        for (int j = 0 ; j < (N-i) ; j++) {
            fputc(BLANK_CHAR, stdout);
        }
        fputc('\n', stdout);
    }

    for (int j = 0 ; j < N ; j++) {
        fputc(BLANK_CHAR, stdout);
    }
    fputc(FILL_CHAR, stdout);
    for (int j = 0 ; j < N ; j++) {
        fputc(BLANK_CHAR, stdout);
    }
    fputc('\n', stdout);

    return 0;
}
