#include <stdio.h>

int fibonacci(int n){
    if (n == 0) return 0;
    if(n == 1) return 1;
    // Passo recursivo
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(){
    int num;

    printf("Digite a quantidade de termos para a sequencia de fibonacci: ");
    scanf("%d", &num);

    if(num <= 0){
        printf("Digite numeros positivos\n");
    }
    else{
        printf("A sequencia de fibonacci ( %d termos ): ", num);
        for(int i = 0; i < num; i++){
            printf("%d", fibonacci(i));
        }
        printf("\n");
    }
    return 0;
}