#include <stdio.h>
#include <Windows.h>

//void print_1_to_10() {
//    for (int i = 1; i <= 10; i++) {
//        printf("%d ", i);
//    }
//    printf("\n");
//}
//
//void print_10_to_1() {
//    for (int i = 10; i >= 1; i--) {
//        printf("%d ", i);
//    }
//    printf("\n");
//}
//
//void print_first_5_odd() {
//    int count = 0;
//    int number = 1;
//    while (count < 5) {
//        printf("%d ", number);
//        number += 2;
//        count++;
//    }
//    printf("\n");
//}

<<<<<<< HEAD
int main() {
=======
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
            if (a[i][j] % 5 == 0) {
                a[i][j] *= 10;
            }
        }
    }
    print();
}

void fifth() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            a[i][j] *= 10;
        }
    }
    print();
}

void main() {
>>>>>>> 7078575a55d2d6b6684e6d5149e1b3b817ce322e
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int n;

    do {
<<<<<<< HEAD
        printf("\n=== ћ≈Ќё ===\n");
        printf("1: вывести числа от 1 до 10\n");
        printf("2: вывести числа от 10 до 1\n");
        printf("3: вывести первые 5 нечетных чисел\n");
        printf("0: выйти из программы\n");
        printf("выберите опцию: ");
=======
        printf("=================================\n");
        printf("выберите нужную вам операцию:\n");
        printf("1: заполнить значени€ми i * 10 + j\n");
        printf("2: заполнить нул€ми\n");
        printf("3: заполнить случайными значени€ми\n");
        printf("4: все кратные 5 увеличить в 10 раз\n");
        printf("5: все числа увеличить в 10 раз\n\n");
        printf("0: выйти из проги\n\n");
        printf("выбранна€ операци€>>>>> ");
>>>>>>> 7078575a55d2d6b6684e6d5149e1b3b817ce322e

        scanf("%d", &n);

        switch (n) {
        case 1:
            print_1_to_10();
            break;
        case 2:
            print_10_to_1();
            break;
        case 3:
            print_first_5_odd();
            break;
        }
    } while (n != 0);
}