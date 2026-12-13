#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>
#include <windows.h>

double f(double x) {
    return x * x + sin(5.0 * x);
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    double a, b, h;
    int m;
    FILE *fp;

    printf("Вычисляемая функция: y = x^2 + sin(5x)\n");
    printf("Введите начало интервала (например, 0.1): ");
    if (scanf("%lf", &a) != 1) return 1;

    printf("Введите конец интервала (например, 2.1): ");
    if (scanf("%lf", &b) != 1) return 1;

    printf("Введите шаг табуляции: ");
    if (scanf("%lf", &h) != 1 || h <= 0) {
        printf("Ошибка: шаг должен быть положительным числом.\n");
        return 1;
    }

    printf("\nВыберите режим работы с файлом temp.txt:\n");
    printf("1 - Запись в новый файл (перезапись)\n");
    printf("2 - Дозапись в существующий файл\n");
    printf("Ваш выбор: ");
    if (scanf("%d", &m) != 1 || (m != 1 && m != 2)) {
        printf("Ошибка: неверный выбор действия.\n");
        return 1;
    }

    if (m == 1) {
        fp = fopen("temp.txt", "w");
    } else {
        fp = fopen("temp.txt", "a");
    }

    if (fp == NULL) {
        printf("Ошибка открытия файла temp.txt!\n");
        return 1;
    }

    fprintf(fp, "_______________________\n");
    fprintf(fp, "|    x    |   f(x)    |\n");
    fprintf(fp, "_______________________\n");

    printf("\nРезультат табуляции:\n");
    printf("_______________________\n");
    printf("|    x    |   f(x)    |\n");
    printf("_______________________\n");

    for (double x = a; x <= b + 1e-9; x += h) {
        double y = f(x);
        fprintf(fp, "| %7.3f | %9.4f |\n", x, y);
        printf("| %7.3f | %9.4f |\n", x, y);
    }

    fprintf(fp, "_______________________\n\n");
    printf("_______________________\n");

    fclose(fp);
    printf("\nДанные успешно сохранены в файл temp.txt.\n");

    return 0;
}
