//
// Created by Szymon on 30/12/2026.
//

#include <stdio.h>

void clear_buffer() {
    while (getchar()!='\n')
        ;
}

int read_number() {
    int number;
    int is_correct = 0;

    do {
        is_correct = scanf("%d", &number);
        if (is_correct == 1) {
            return number;
        } else {
            printf("\nPodano zly znak! Wprowadz liczbe ponownie: ");
            clear_buffer();
        }
    } while (is_correct != 1);
}