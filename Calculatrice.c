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
        if (choix >= 1 && choix <= 6) {

            printf("Entrez le premier nombre : ");
            scanf("%lf", &num1);

            printf("Entrez le deuxieme nombre : ");
            scanf("%lf", &num2);

            switch (choix) {

                case 1:
                    resultat = addition(num1, num2);
                    printf("Resultat = %.2lf\n", resultat);
                    break;

                case 2:
                    resultat = soustraction(num1, num2);
                    printf("Resultat = %.2lf\n", resultat);
                    break;

                case 3:
                    resultat = multiplication(num1, num2);
                    printf("Resultat = %.2lf\n", resultat);
                    break;

                case 4:
                    if (num2 != 0) {
                        resultat = division(num1, num2);
                        printf("Resultat = %.2lf\n", resultat);
                    } else {
                        printf("Erreur : Division par zero !\n");
                    }
                    break;

                case 5:
                    if ((int)num2 != 0) {
                        printf("Resultat = %d\n",
                        modulo((int)num1, (int)num2));
                    } else {
                        printf("Erreur : Modulo par zero !\n");
                    }
                    break;

                case 6:
                    resultat = puissance(num1, num2);
                    printf("Resultat = %.2lf\n", resultat);
                    break;
            }

        } else if (choix != 0) {
            printf("Choix invalide ! Reessayez.\n");
        }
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
int modulo(int a, int b) {
    return a % b;
}

double puissance(double a, double b) {
    return pow(a, b);
}