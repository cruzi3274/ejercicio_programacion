#include <stdio.h>
#include <stdlib.h>



int main(){
    system("cls");
    system("color 9");
   
    int km,m;
    printf("Ingrese la distancia en km: ");
    scanf("%d", &km);

    m = km * 1000;
    printf("La distancia en metros es: %dm\n", m);


    
    return 0;
}
