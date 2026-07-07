#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// prototipo de la funcion
void EsPar(int num);
int EsPar2(int valor);
char EsPar3(int valor2);
int SumaDigitos(int num);
int BuscarPosicion(int num, int digito_buscado);
int Potencia(int base, int exponente);
bool NuPrimo(int num);
int ElSingo(int num);
int NuMayor(int num1, int num2);
float factorial(int num);
float calcularMontoVenta(float valorUnitario, int cantidad);
float calcularComision(float montoVenta);
float calculartotalcobrar(float sueldoFijo, float comision);



int main(){
    system("cls");
    system("color 9");

    int Numero_invitados, mi_numero, n3;
    char mi_numero2;
    int resultadoSuma;

    int numero;
    int buscar;
    int resultado, num;
    
    int Numpotencia, x , y;

    int  resultadoPrimo;
    int a;

    int b;
    int resulElSingo,c;
    int n1,n2,vaNuMayor;
    int v;
    float restFactorial ;

    int m, n;
    char opcion;



    


    printf("Ingrese el numero de invitados: ");
    scanf("%d",&Numero_invitados);

    EsPar(Numero_invitados);

    printf("Ingrese el numero: ");
    scanf("%d",&n3);

    // espar retorna entero: 1 o 0
    mi_numero=EsPar2(n3);

    if(mi_numero == 1){
        printf("El numero es par: %d\n",mi_numero);
    }else{
        printf("El numero es imapr: %d\n", mi_numero);

    }
    
    // espar retorna caracter: 'v' o 'f'
    mi_numero2 = EsPar3(n3);
     if(mi_numero2 == 'v'){
        printf("El numero es par: %c\n", mi_numero2);
     }else{
        printf("El numero es impar: %c\n", mi_numero2);
     }
          
          // funcion sumaDigitos:
          printf("Ingrese numero para sumar sus digitos: ");
          scanf("%d",&num);
    resultadoSuma = SumaDigitos(num);
    printf("La suma de los digitos  es: %d\n",  resultadoSuma);
         

        // funcion BuscarPosicion:

    printf("Ingrese el numero de 5 cifras: ");
    scanf("%d",&numero);

    printf("Ingrese el digitos que desea buscar: (ej. 8): ");
    scanf("%d",&buscar);

    resultado = BuscarPosicion(numero, buscar);
    if(resultado == -1){
        printf("El valor %d no existe detro del numero %d\n", buscar, numero);
    }else{
        printf("El digito %d fue  encontrado en la posicion: %d (de derecha a izquierda)\n", buscar,  resultado);
       }

    
       // funcion pontencia
       printf("Ingresse valor para x: ");
       scanf("%d", &x);
       printf("Ingrese valor para y: ");
       scanf("%d", &y);

       Numpotencia = Potencia(x, y);
       printf("El resultado : %d\n", Numpotencia);

       
       // funcion primo--
       printf("Ingrese valor para A: ");
       scanf("%d",&a);

       resultadoPrimo = NuPrimo(a);
       if(resultadoPrimo){
           printf("El numero es primo (true)");
       }else{
           printf("El numero no es primero (false): ");
       }

        printf("\n--------------------------------------------------------------\n\n");

    printf("Ingrese el numero para verificar si es positivo o negativo:");
    scanf("%d",&c);
     resulElSingo = ElSingo(c);
    if(resulElSingo == 1){
        printf("El numero   es positivo(1)\n");
    }else{
        printf("El numero  es negativo (-1)\n");
    }

    printf("\n---------------------------------------------------------------\n\n");

    printf("Ingrese primer numero: ");
    scanf("%d",&n1);
    printf("Ingrese segundo numero: ");
    scanf("%d",&n2);

    vaNuMayor = NuMayor(n1, n2);
    printf("El numero mayor es: %d\n", vaNuMayor);

    printf("\n------------------------------------------------------------------\n\n");



    printf("Ingrese un numero: ");
    scanf("%d",&v);

    restFactorial = factorial(v);
    printf("El fact: %.2f\n", restFactorial );

    printf("\n---------------------------------------------------------------------\n\n");

    do{

        printf("Ingrese el valor de m (positivo): ");
        scanf("%d",&m);

    }while(ElSingo(m)!= 1);

    do{
        printf("Ingrese el valor de n (positivo): ");
        scanf("%d",&n);
    }while(ElSingo(n) != 1);

    do{
        printf("\n--- MENU ---\nA. pm\nB. pn\nC. Vm,n\nD. Cm,n\nS. salir\n");
        printf("Elija opcion: ");
        scanf(" %c", &opcion);

        switch(opcion){
           case 'A': case 'a':
                printf("Pm = %.0f\n", factorial(m));
                break;

           case 'B': case 'b':
                printf("Pn = %.0f\n", factorial(n));
                break;

           case 'C': case 'c':
                if(m >= n){
                    float v = factorial(m) / factorial(m - n);
                    printf("Vm,n = %.0f\n",v);
                }else{
                    printf("Error: m debe ser mayor o igual a n para esta formula.\n");
                }
                break;

           case 'D': case 'd':
                if(m >= n){
                    float c = factorial(m) / (factorial(n) * factorial(m - n));
                    printf("Cm,n = %.0f\n", c);
                }else{
                    printf("Error: m debe ser mayor o igual a n.\n");
                }
                break;

           case 'S': case 's':
                printf("saliendo del programa...\n");
                break;

           default:
               printf("Opcion invalido, intente de nuevo.\n");

        }

    }while(opcion != 'S' && opcion != 'S');

    printf("\n------------------------------------------------------------------\n\n");
    float valorUnitario, montoVenta, comision, totalCobrar;
    int cantidad;
    const float sueldoFijo = 14000;

    printf("Ingrese el valor unitario del articulo: $");
    scanf("%f",&valorUnitario);

    printf("Ingrese la cantidad de articulos vendidos: ");
    scanf("%d",&cantidad);

    montoVenta = calcularMontoVenta(valorUnitario, cantidad);
    comision = calcularComision(montoVenta);
    totalCobrar = calculartotalcobrar(sueldoFijo, comision);

    printf("\nMonto total vendido: $%.2f\n", montoVenta);
    printf("comision (16%%): $%.2f\n", comision);
    printf("Total a cobrar (con sueldo fijo): $%.2f\n", totalCobrar);


    system("pause");




    return 0;
}
// ---- DIFINIR DE FUNCIONES ----

// 1. NO retorna nada (void), imprime directo en pantalla
void EsPar(int num){
    if(num % 2 == 0){
        printf("El numero %d es par\n", num);
    }else{
        printf("EL numero  %d es impar\n", num);
    }
}
// retorna un entero (1 para verdadero, 0 para falso)
int EsPar2(int valor){
    if(valor %  2 == 0){
        return 1;
    }else{
        return 0;
    }

}
// retorna un caracter ('v' verdadero, 'f' para falso)
char EsPar3(int valor2){

    if(valor2 % 2 == 0){
        return 'v';
    }else{
        return 'f';
    }
}

// suma los digitos de un numero recibido por parametros 
int SumaDigitos(int num){
    int digitos, suma = 0;
   
    while(num > 0){
        digitos = num % 10; // extraer el ultimo digitos 
        suma += digitos;  // lo suma al acumulador
        num /= 10;       // elimina el ultimo digitos del numero
    }
    return suma;
}
  // buscar la posicion de un digitos de derecha a izquierda
int BuscarPosicion(int num, int digito_buscado){
    int digitos;
    int posicion = 0;

    while(num > 0){
        digitos = num % 10;
        if(digitos == digito_buscado){
            return posicion; // si lo encontra termina la funcion y devuelve la posicion
        }
        posicion++;
        num/= 10;
    }
    return -1; // si sale del ciclo y no lo encontro devuelve -1
    
}
int Potencia(int base, int exponente){
    int resultado = 1;
    for(int i = 0; i < exponente; i++){
        resultado = resultado * base;
    }
    return resultado;
}
bool NuPrimo(int num){
    int cont = 0;
    for(int i = 1; i <= num; i++){
        if(num % i == 0){
            cont = cont + 1;

        }
    }
    if(cont == 2){
        return true;
    }else{
        return false;
    }
    
}
int ElSingo(int num){
    if(num >= 0){
        return 1;
    }else {
        return -1;
    }

}
int NuMayor(int num1, int num2){
    if(num1 >= num2){
        return num1;
    }else{
        return num2;
    }

}
float factorial(int num){
    float fact = 1;
    for(int i = 1; i <= num; i++){
        fact = fact * i;
    }
    return fact;
}
float calcularMontoVenta(float valorUnitario, int cantidad){
    return valorUnitario * cantidad;

}
float calcularComision(float montoVenta){
    return montoVenta * 0.16; // 16% de comision

}
float calculartotalcobrar(float sueldoFijo, float comision){
    return sueldoFijo + comision;

}



