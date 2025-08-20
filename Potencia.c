#include <stdio.h>

int potencia(int base, int expoente){
    if(expoente == 0){
        return 1;
    }
    // Passo recursivo
    return base * potencia(base, expoente - 1);
}

int main(){
    int base, expoente;

    printf("Digite a base: ");
    scanf("%d", &base);

    printf("Digite o expoente: ");
    scanf("%d", &expoente);

    if(expoente, base < 0){
        printf("Expoentes e bases negativas nao suportadas nessa versao");
    }
    else{
        printf("O expoente %d na base %d da: %d", expoente, base, potencia(base, expoente));
    }
}