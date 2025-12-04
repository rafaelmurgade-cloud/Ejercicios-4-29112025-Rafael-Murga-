// INTECAP GUATEMALA 29-11-2025

// RAFAEL MURGA VILLALTA - -EJERCICIO DE C BASICO-

// --- BIBLIOGRAFIA ---
// Tutorial de C: https://www.cprogramming.com/tutorial/c/lesson1.html
// Creacion de documento word: https://docs.google.com/document/d/1dk8eOCBkdYOCeS21FdczKytv_Nv4C9pL3x4x4CHVJYQ/edit?usp=sharing 
// Instalacion de:  https://www.mingw-w64.org/
// Instalacion de MSYS2:  https://www.msys2.org/

// VS CODE > instalar extension Code Runner https://marketplace.visualstudio.com/items?itemName=formulahendry.code-runner


#include <stdio.h>
#include <stdlib.h>

// EJERCICIO 1 

int main() {
    int a, b;

    if (scanf("%d %d", &a, &b) != 2) {
        printf("Entrada invalida.\n");
        return 1;
    }

    printf("La suma es: %d\n", a + b);
    return 0;
}


// EJERCICIO 2

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    printf("Ingresa enteros (0 para salir):\n");

    while (1) {
        if (scanf("%d", &n) != 1) {
            printf("Entrada invalida.\n");
            return 1;
        }

        if (n == 0) {
            printf("Fin.\n");
            break;
        }

        if (n % 2 == 0) printf("%d es par\n", n);
        else printf("%d es impar\n", n);
    }

    return 0;
}

// EJERCICIO 3

#include <stdio.h>
#include <stdlib.h>

int main() {
    double x, y;
    char op;

    if (scanf("%lf %c %lf", &x, &op, &y) != 3) {
        printf("Entrada invalida.\n");
        return 1;
    }

    switch (op) {
        case '+': printf("= %.6f\n", x + y); break;
        case '-': printf("= %.6f\n", x - y); break;
        case '*': printf("= %.6f\n", x * y); break;
        case '/':
            if (y == 0) {
                printf("Error: division por cero.\n");
            } else {
                printf("= %.6f\n", x / y);
            }
            break;
        default:
            printf("Entrada invalida.\n");
            return 1;
    }

    return 0;
}


// EJERCICIO 4


int main() {
    int N;
    if (scanf("%d", &N) != 1 || N <= 0) {
        printf("N invalido.\n");
        return 1;
    }

    double *arr = malloc(N * sizeof(double));
    if (!arr) {
        printf("Sin memoria.\n");
        return 1;
    }

    for (int i = 0; i < N; i++) {
        if (scanf("%lf", &arr[i]) != 1) {
            printf("Entrada invalida.\n");
            free(arr);
            return 1;
        }
    }

    double sum = 0, min = arr[0], max = arr[0];

    for (int i = 0; i < N; i++) {
        sum += arr[i];
        if (arr[i] < min) min = arr[i];
        if (arr[i] > max) max = arr[i];
    }

    printf("Promedio: %.4f | Min: %.4f | Max: %.4f\n",
           sum / N, min, max);

    free(arr);
    return 0;
}

