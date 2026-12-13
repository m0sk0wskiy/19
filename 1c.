#include <stdio.h>
#include <windows.h>

int main(void)
{
    SetConsoleOutputCP(1251); 
    SetConsoleCP(1251);       

    char fname[20] = "number.txt"; 
    FILE *out; 

    puts("Открытие/создание файла для добавления данных");

    if ((out = fopen(fname, "at")) == NULL)
    {
        printf("Ошибка открытия файла для записи\n");
        return 1;
    }
    fprintf(out, "\n%.2f", 12.56); 

    fclose(out); 
    puts("Число успешно добавлено.");

    return 0;
}
