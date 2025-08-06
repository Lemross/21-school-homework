#include <stdio.h>
#define MAXL 100

int lower(int c);

int main() {
    char str[MAXL + 1] = {0};
    int correct = 1, i = 0;

    // Чтение строки и приведение к нижнему регистру
    while (i < MAXL && (str[i] = getchar()) != '\n') {
        str[i] = lower(str[i]);
        i++;
    }
    str[i] = '\0';

    // Если строка пустая или состоит из одного пробела - не палиндром
    if (i == 0 || (i == 1 && str[0] == ' ')) {
        printf("No\n");
        return 0;
    }

    // Проверка на палиндром (пробелы учитываются)
    for (int j = 0; j < i / 2; j++) {
        if (str[j] != str[i - j - 1]) {
            correct = 0;
            break;
        }
    }

    printf("%s\n", correct ? "Yes" : "No");
    return 0;
}

int lower(int c) {
    if (c >= 'A' && c <= 'Z')
        return c + ('a' - 'A');
    return c;
}