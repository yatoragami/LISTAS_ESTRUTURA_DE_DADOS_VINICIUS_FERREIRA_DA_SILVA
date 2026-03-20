#include <stdio.h>
int main() {
    int m[3][3];
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++) scanf("%d", &m[i][j]);
    printf("Fora diag principal: ");
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            if(i!=j) printf("%d ", m[i][j]);
    printf("\nFora diag secundaria: ");
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            if(i+j!=2) printf("%d ", m[i][j]);
}
