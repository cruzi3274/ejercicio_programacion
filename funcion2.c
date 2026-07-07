#include <stdio.h>
#include <stdlib.h>

// prototipos:

void saludar(void);
void IngresarDatos(int*, int*);
int suma(int, int );
void imprimirSuma(int, int, int );

int main(){
    int num1, num2, resultado;

    saludar();
    IngresarDatos(&num1, &num2);
    resultado = suma(num1, num2);

    imprimirSuma(num1, num2, resultado);

    return 0;
}
int suma(int num1, int num2){
    int resultado;
    resultado = num1 + num2;
    return resultado;

}
void saludar(void){
    printf("*************************************\n");
    printf("**   PROGRAMA DE SUMA NUMERICA    **\n");
    printf("*************************************\n");

}
void ingresarDatos(int *num1, int *num2){
    printf("Ingrese el primer numero: ");
    scanf("%d", num1);
    printf("Ingrese el segundo numero: ");
    scanf("%d", num2);
}
void imprimirSuma(int num1, int num2, int resultado){
    printf("\n%d + %d = %d\n", num1, num2, resultado);
}
