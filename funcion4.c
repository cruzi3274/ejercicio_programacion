#include <stdio.h>
#include <stdlib.h>

int main(){
    system("cls");
    system("color 9");

    int num, suma;
    int c1,c2,c3;
    printf("Ingrese numero de tres cifras: ");
    scanf("%d",&num);

    c1 = num / 100;
    c2 = (num / 10) % 10;
    c3 = num % 10;

    suma = c1*c1 * c1 + c2 * c2* c2 + c3*c3*c3;

    if(suma == num){
        printf("Es Armstrong: ");
    }else{
        printf("No es Armstrong: ");
    }
}