// 8.1
#include <stdio.h>
#include <Windows.h>
#include <stdlib.h>
#include <time.h>

int a[3][4] = { {10, 11, 12, 13}, {20, 21, 9, 23}, {30, 31, 32, 33} };

void print() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}

void first() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            a[i][j] = i * 10 + j;
        }
    }
    print();
}

void second() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            a[i][j] = 0;
        }
    }
    print();
}

void third() {
    srand(time(NULL));
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            a[i][j] = rand() % 100;
        }
    }
    print();
}

void fourth() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            if (a[i][j] % 2 != 0 && a[i][j] != 0) {
                a[i][j] = a[i][j] * 10;
            }
        }
    }
    print();
}

void fifth() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            if (a[i][j] % 2 == 0) {
                a[i][j] = a[i][j] / 10;
            }
        }
    }
    print();
}

void main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    printf("!!!! print() !!!!\n");
    print();

    int i, j;
    

    int n;


    do {
        printf("=================================\n");
        printf("выберите нужную вам операцию:\n");
        printf("1: заполнить значениями i * 10 + j\n");
        printf("2: заполнить нулями\n");
        printf("3: заполнить случайными значениями\n");
        printf("4: все нечетные увеличить в 10 раз\n");
        printf("5: все кратные 10 уменьшить в 10 раз\n\n");
        printf("0: выйти из проги\n\n");
        printf("выбранная операция>>>>> ");

        scanf_s("%d", &n);
        printf("\n");

        switch (n) {
        case 1:
            first();
            break;
        case 2:
            second();
            break;
        case 3:
            third();
            break;
        case 4:
            fourth();
            break;
        case 5:
            fifth();
            break;
        }
    } while (n != 0);
}