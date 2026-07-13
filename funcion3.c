#include <stdio.h>
#include <stdlib.h>

// prototipos
int esPar(int num);
int obtenerResto(int num1, int num2);
void ImprimirSimbolo(char simbolo, int n);
int main(){
    system("cls");
    system("color 9");

    int num, resultado;
    printf("Ingrese un numero: ");
    scanf("%d",&num);

    resultado = esPar(num);
    if(resultado == 1){
        printf("El resutlado de lo numeros es par: %d\n", resultado);
    }else{
        printf("El resultado de los numeros es imapr: %d\n", resultado);
    }

    int x , y, resObtenerResto;
    printf("Ingrese primer numero: ");
    scanf("%d",&x);
    printf("Ingrese segundo numero: ");
    scanf("%d",&y);

    resObtenerResto = obtenerResto(x,y);
    printf("El resultado de operacion es: %d\n", resObtenerResto);

    ImprimirSimbolo('*', 10);
    


}
int esPar(int num){
    if(num % 2 == 0){
        return 1;
    }else{
        return 0;
    }
}
int obtenerResto(int num1, int num2){
    int resto;
    resto = num1 - num2*(num1 / num2);
    return resto;
}
void ImprimirSimbolo(char simbolo, int n){
    int cont = 0;
    while(cont  < n){
        printf("%c", simbolo);
        cont++;
    }
}
