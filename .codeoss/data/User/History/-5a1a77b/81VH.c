#include <stdio.h>

int main ()  {
    int opcion;
    float num1, num2, num3;

    do { 
        printf("\n--- Calculadora en C ---\n");
        printf("1. Sumar\n");
         printf("2. Restar\n");
          printf("3. Multiplicar\n");
           printf("4. Dividir\n");
            printf("5. salir\n");
            printf("Elige una opcion: ");
            scanf("%d",&opcion);")

            if (opcion >= 1 && opcion <= 4) {
            printf("Ingrese el primer numero: ");
            scanf("%f", &num1);"
            printf("Ingrese el segundo numero: ");
            scanf("%f", &num2);}
            
            switch (opcion) {
                case 1:
                    resultado = num1 + num2;
                    printf("El resultado es: %."f\n", resultado);
                        break;
                case 2:
                    resultado = num1 - num2;
                    printf("El resultado es: %."f\n", resultado);
                        break;
                case 3:
                    resultado = num1 / num2;
                    printf("El resultado es: %."f\n", resultado);
                        break;
                case 4:
                    if (num2 != 0) {
                    resultado = num1 / num2;
                    printf("El resultado es: %.2f\n"), resultado
                    }                 
            }
    }
}