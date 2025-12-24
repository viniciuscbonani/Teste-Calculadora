#include <stdio.h>

int main(){
    int i;
    do{
        printf("Escolha:\n0 - Sair\n1 - Soma\n2 - Subtracao\n3 - Multiplicacao");
        printf("\nSua escolha: ");
        scanf("%d", &i);
        if (i==0)
            break;
        if (i==1){
            int n1, n2;
            printf("n1 n2: ");
            scanf("%d %d", &n1, &n2);
            printf("%d + %d = %d\n", n1, n2, n1+n2);
        }
        if (i==2){
            int n1, n2;
            printf("n1 n2: ");
            scanf("%d %d", &n1, &n2);
            printf("%d - %d = %d\n", n1, n2, n1-n2);
        }
        if (i==3){
            int n1, n2;
            printf("n1 n2: ");
            scanf("%d %d", &n1, &n2);
            printf("%d x %d = %d\n", n1, n2, n1*n2);
        }
    } while (i!=0);
}