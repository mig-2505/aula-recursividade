#include <stdio.h>

int soma(int n){
    if(n == 0){
        return 0;
    }
    // Passo recursivo
    return n + soma(n - 1);
}

int main(){
    int num;
    printf("Digite um numero: ");
    scanf("%d", &num);

    if(num < 0){
        printf("Digite apenas numeros positivos");
    }
    else{
        printf("A soma do numero %d e: %d", num, soma(num));
    }
}