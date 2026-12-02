#include <stdio.h>
#include <stdlib.h>

// Выделить память под матрицу
int **create_matrix(int n) {
    int **m = malloc(n * sizeof(int *));
    for (int i = 0; i < n; i++) {
        m[i] = malloc(n * sizeof(int));
    }
    return m;
}

// Освобождает память матрицы
void free_matrix(int **m, int n) {
    for (int i = 0; i < n; i++) {
        free(m[i]);
    }
    free(m);
}

// Напечатать матрицу
void print_matrix(int **m, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%4d ", m[i][j]);
        }
        printf("\n");
    }
}

// Заполнить матрицу
void fill_matrix(int **m, int n) {
    int k = 1;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            m[i][j] = k;
            k++;
        }
    }
}

// Поворот матрицы на 90 градусов по формуле
void rotate90(int **a, int **b, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            b[j][n-1-i] = a[i][j];
        }
    }
}

// Копирует матрицу a в матрицу b
void copy_matrix(int **a, int **b, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            b[i][j] = a[i][j];
        }
    }
}

// Поворачивает матрицу a на angle градусов (90, 180 или 270)
void rotate(int **a, int **res, int **tmp, int n, int angle) {
    int times = angle / 90;
    rotate90(a, res, n);
    for (int k = 1; k < times; k++) {
        rotate90(res, tmp, n);
        copy_matrix(tmp, res, n);
    }
}

// Транспонирование матрицы
void transpose(int **a, int **b, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            b[j][i] = a[i][j];
        }
    }
}

// Отражение матрицы
void flip(int **a, int **b, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            b[i][n-1-j] = a[i][j];
        }
    }
}

// Поворот матрицы на 90 градусов другим путем (транспонирование + отражение)
void transflip90(int **a, int **res, int **tmp, int n) {
    transpose(a, tmp, n);
    flip(tmp, res, n);
}

// Функция, которая проверяет на равенство две матрицы
int matrix_equality(int **a, int **b, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] != b[i][j]) {
                return 0;
            }
        }
    }
    return 1;
}

int main() {
    int n;
    printf("Введите размер матрицы n: ");
    scanf("%d", &n);

    int **a = create_matrix(n);
    int **res = create_matrix(n);
    int **tmp = create_matrix(n);

    fill_matrix(a, n);
    print_matrix(a, n);

    int choice;
    printf("Меню:\n");
    printf("1 - поворот на 90\n");
    printf("2 - поворот на 180\n");
    printf("3 - поворот на 270\n");
    printf("Ваш выбор: ");
    scanf("%d", &choice);

    int angle = 0;
    if (choice == 1) {
        angle = 90;
    }
    else if (choice == 2) {
        angle = 180;
    }
    else if (choice == 3) {
        angle = 270;
    }
    
    if (angle == 0) {
        printf("Неверный выбор!\n");
    }
    else{
        // Вывод матрицы до поворота и после
        rotate(a, res, tmp, n, angle);
        printf("\nБыло:\n");
        print_matrix(a, n);
        printf("\nСтало (поворот на %d):\n", angle);
        print_matrix(res, n);

        // Сравниваем два способа поворота
        int **res2 = create_matrix(n);
        rotate90(a, res, n);
        transflip90(a, res2, tmp, n);
        if (matrix_equality(res, res2, n)) {
            printf("\nОба способа дали одинаковый результат: OK\n");
        } else {
            printf("\nРезультаты способов РАЗНЫЕ, где-то ошибка!!!\n");
        }
        free_matrix(res2, n);

        // Проверка на то, что 4 поворота возвращают исходную матрицу
        rotate(a, res, tmp, n, 360);
        if (matrix_equality(a, res, n)) {
            printf("Четыре поворота вернули исходную матрицу: OK\n");
        } else {
            printf("Ошибка: после 4 поворотов матрица другая!!!\n");
        }
    }
    printf("\n");

    free_matrix(a, n);
    free_matrix(res, n);
    free_matrix(tmp, n);

    return 0;
}