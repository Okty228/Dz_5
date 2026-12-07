#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<math.h>

void create_mat(int *X, int *Y, int n, int m){
  for(int i = 0; i<n; i++){
    X[i] = rand() % 11 - rand() % 11;
  }
  for(int i = 0; i<m; i++){
    Y[i] = rand() % 11 - rand() % 11;
  }
}
//нахождение суммы положительных элементов массивов
int A2(int *X, int *Y, int n, int m, int *sum_Y){
    int sum_X = 0;
    *sum_Y = 0;
    for(int i = 0; i < n; i++){
        if (X[i] > 0){
            sum_X += X[i];
        }
    }
    for(int i = 0; i < m; i++){
        if (Y[i] > 0){
            *sum_Y += Y[i];
        }
    }
    return sum_X;
}

int M2(int *X, int *Y, int n, int m, int *count_Y){
    int count_X = 0;
    *count_Y = 0;
    for(int i = 0; i < n; i++){
        if (X[i] < 0){
            count_X++;
        }
    }
    for(int i = 0; i < m; i++){
        if (Y[i] < 0){
            (*count_Y)++;
        }
    }
    return count_X;
}



int main() {
    int *X;
    int *Y;
    int n, m;
    int sum_Y, sum_X;
    int count_Y, count_X;
    double z = 0;
    
    srand(time(NULL));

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


    X = (int*)malloc(n * sizeof(int));
    Y = (int*)malloc(m * sizeof(int));
    if(X == NULL || Y == NULL){
        printf("Ошибка выделения памяти\n");
        return 1;
    }


    create_mat(X, Y, n, m);
// Вывод массивов
    for(int i = 0; i < n; i++){
        printf("%d ", X[i]);
    }
    printf("\n");
    for(int i = 0; i < m; i++){
        printf("%d ", Y[i]);
    }
    printf("\n");

//Вывод суммы положительных элементов массивов
    sum_X = A2(X, Y, n, m, &sum_Y);
    printf("\nСумма положительных элементов массива X: %d\n", sum_X);
    printf("Сумма положительных элементов массива Y: %d\n", sum_Y);
//Вывод количества отрицательных элементов массивов
count_X = M2(X, Y, n, m, &count_Y);
    printf("\nКоличество отрицательных элементов массива X: %d\n", count_X);
    printf("Количество отрицательных элементов массива Y: %d\n", count_Y);
//Вычисление z
if(count_Y < 5){
    if((sum_Y + count_X * sqrt(sum_Y)) == 0){
        printf("z не определенно\n");
        return 1;
    }
    z = sum_X/(sum_Y + count_X * sqrt(sum_Y));
}
else{
    z = 0.014+(sum_Y * count_X);
}
printf("\nРезультат вычисления z: %lf\n", z);
    
    return 0;
}