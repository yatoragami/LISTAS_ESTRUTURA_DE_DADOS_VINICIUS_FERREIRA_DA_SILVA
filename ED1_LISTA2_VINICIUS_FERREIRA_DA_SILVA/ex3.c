#include <stdio.h>
int main() {
    float m[3][4], soma[3]={0};
    for(int i=0;i<3;i++)
        for(int j=0;j<4;j++){
            scanf("%f", &m[i][j]);
            soma[i]+=m[i][j];
        }
    for(int i=0;i<3;i++) printf("Linha %d: %.2f\n", i, soma[i]);
}
