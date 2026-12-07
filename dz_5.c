#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void create_mat(int *X, int *Y, int n, int m){
  for(int i = 0; i<n; i++){
    X[i] = rand() % 11 - rand() % 11;
  }
  for(int i = 0; i<m; i++){
    Y[i] = rand() % 11 - rand() % 11;
  }
}

int main() {
    int *X;
    int *Y;
    int z, n, m;

    X = (int*)malloc(n * sizeof(int));
    Y = (int*)malloc(m * sizeof(int));
    if(X == NULL || Y == NULL){
        printf("Ошибка выделения памяти\n");
        return 1;
    }

    //Ввод размеров массивов
    printf("Введите размер массива X: ");
    if(scanf("%d", &n) != 1 || n <= 0){
        printf("Введено некорректное значение\n");
        return 1;
    }

    printf("Введите размер массива Y: ");
    if(scanf("%d", &m) != 1 || m <= 0){
        printf("Введено некорректное значение\n");
        return 1;
    }

    create_mat(X, Y, n, m);

    for(int i = 0; i < n; i++){
        printf("%d ", X[i]);
    }
    printf("\n");
    for(int i = 0; i < m; i++){
        printf("%d ", Y[i]);
    }

    return 0;
}