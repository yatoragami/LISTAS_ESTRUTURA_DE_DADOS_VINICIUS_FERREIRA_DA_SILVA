#include <stdio.h>
int main() {
    int m[4][4], soma[4]={0};
    for(int i=0;i<4;i++)
        for(int j=0;j<4;j++){
            scanf("%d", &m[i][j]);
            soma[j]+=m[i][j];
        }
    for(int j=0;j<4;j++) printf("Coluna %d: %d\n", j, soma[j]);
}
