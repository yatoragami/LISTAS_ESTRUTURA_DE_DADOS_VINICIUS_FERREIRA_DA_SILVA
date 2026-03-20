#include <stdio.h>
int main() {
    int m[3][3], soma = 0;
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++){
            scanf("%d", &m[i][j]);
            if(m[i][j] % 2 != 0) soma += m[i][j];
        }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++) printf("%d ", m[i][j]);
        printf("\n");
    }
    printf("Soma impares: %d\n", soma);
}
