#include <stdio.h>
#include <math.h>

// Declaration des fonctions
double addition(double a, double b);
double soustraction(double a, double b);
double multiplication(double a, double b);
double division(double a, double b);
int modulo(int a, int b);
double puissance(double a, double b);

int main() {

    int choix;
    double num1, num2, resultat;

    do {

        printf("\n============================\n");
        printf("       CALCULATRICE\n");
        printf("============================\n");

        printf("1. Addition (+)\n");
        printf("2. Soustraction (-)\n");
        printf("3. Multiplication (*)\n");
        printf("4. Division (/)\n");
        printf("5. Modulo (%%)\n");
        printf("6. Puissance (^)\n");
        printf("0. Quitter\n");

        printf("============================\n");
        printf("Entrez votre choix : ");
        scanf("%d", &choix);
    } while (choix != 0);

    printf("Calculatrice fermee. Au revoir !\n");

    return 0;
}


double addition(double a, double b) {
    return a + b;
}

double soustraction(double a, double b) {
    return a - b;
}

double multiplication(double a, double b) {
    return a * b;
}

double division(double a, double b) {
    return a / b;
}
