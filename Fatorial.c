#include <stdio.h>

int fatorial(int n){

    if(n == 0 || n == 1){
        return 1;
    }
    else{
        // Passo recursivo
        return n * fatorial(n - 1);
    }
}

int main(){
    int num;

    printf("Digite um numero: ");
    scanf("%d", &num);

    if(num < 0){
        printf("Nao existe fatorial de numero negativo");
    }
    else{
        printf("O fatorial do numero %d e %d", num, fatorial(num));
    }

    return 0;
}