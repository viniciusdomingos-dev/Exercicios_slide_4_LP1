
#include <stdio.h>
#include <math.h>

/*
Crie uma função todos_os_primos que recebe um inteiro max 
e exibe todos os primos entre 1 e max.

Use a função eh_primo do exercício anterior sem alterá-la.
*/

int eh_primo(int n){
    if (n <= 1){
        return 0; //0 e 1 não são primos
    }

    int raizn;
    raizn = sqrt(n); //a raiz é o "valor de referência"

    for (int i = 2; i <= raizn; i++){ 
        if (n % i == 0){
            return 0; //retorno 0 se houver divisor, logo ele não será primo
        }
    }
    return 1; //se nao tiver ninguem que gere resto 0, ele é primo
}

void todos_os_primos(int max){ //void, pois não tem "return" de nada.
    for (int j = 1; j <= max; j++){
        if (eh_primo(j) == 1){
            printf("%d\n", j);
        }
    }
}

int main(){
    int n1;

    printf("Digite um valor inteiro: ");
    scanf("%d", &n1);

    todos_os_primos(n1);

    return 0;
    
}
