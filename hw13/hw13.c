#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("chcp 1251");
    int n, x, imax, s;
    s = 0;
    puts("Введите размер массива");
    scanf("%d", &n);

    int* A = (int*)malloc(n * sizeof(int));   
    if (A == NULL) {
        puts("Не удалось выделить память");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        printf("A[%d] = ", i);
        scanf("%d", &x);
        A[i] = x;
    }

    // поиск индекса максимального элемента
    imax = 0;
    for (int i = 1; i < n; i++)
    {
        if (A[i] > A[imax]) {
            imax = i;
        }
    }

    // сумма порядковых номеров элементов после максимального
    for (int i = imax + 1; i < n; i++)
    {
        s += i + 1;   // порядковый номер = индекс + 1
    }

    printf("Максимальный элемент A[%d] = %d\n", imax, A[imax]);
    printf("Сумма порядковых номеров элементов после максимального = %d", s);

    free(A);   // освобождаем память
    return 0;
}