#include <stdio.h>
#include <math.h>

/*
Crie uma função eh_primo 
que recebe um inteiro n 
e retorna se ele é primo ou não.

Exemplos:

eh_primo(4) -> 0
eh_primo(7) -> 1

Dicas:

A operação % calcula o resto entre dois valores.
11 % 4 = 3
Em C, tipicamente usamos 1 e 0 para representar verdadeiro e falso, 
respectivamente.
*/

int eh_primo(int n){
    if (n <= 1){
        return 0;
    }

    int raizn;
    raizn = sqrt(n);

    for (int i = 2; i <= raizn; i++){
        if (n % i == 0){
            return 0; //retorno 0 se houver divisor pra esse cara
        }
    return 1; //retorno 1 pois quero que seja primo
    }
}

int main(){
    int n1;
    int r;

    printf("Digite um numero: ");
    scanf("%d", &n1);
    r = eh_primo(n1);
    printf("%d", r);


    
}