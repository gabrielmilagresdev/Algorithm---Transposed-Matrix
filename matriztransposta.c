#include <stdio.h>
#include <stdlib.h>
int **transposta(int **matrizNormal, int linhas, int colunas){
    int **matrizTransposta;
    matrizTransposta = malloc(colunas*sizeof(int*));
    if(matrizTransposta == NULL){
        printf("Erro ao alocar colunas t\n");
    }
    for(int i=0;i<colunas;i++){
        matrizTransposta[i] = malloc(linhas*sizeof(int));
        if(matrizTransposta[i] == NULL){
            printf("Erro ao alocar linhas t\n");
        }
    }
    for(int i=0;i<linhas;i++){
        for(int j=0;j<colunas;j++){
            matrizTransposta[j][i] = matrizNormal[i][j];
        }
    }
    return matrizTransposta;
}
int main(){
    int **matrizNormal;
    int **matrizTransposta;
    int linhas, colunas;
    printf("Digite o numero de linhas: ");
    scanf("%d",&linhas);
    printf("Digite o numero de colunas: ");
    scanf("%d",&colunas);
    matrizNormal = malloc(linhas*sizeof(int*));
    matrizTransposta = malloc(colunas*sizeof(int*));
    if(matrizNormal == NULL || matrizTransposta == NULL){
        printf("Erro ao alocar linhas/colunas t\n");
        return -1;
    }
    for(int i=0;i<linhas;i++){
        matrizNormal[i] = malloc(colunas*sizeof(int));
        if(matrizNormal[i] == NULL){
            printf("Erro ao alocar colunas\n");
            return -1;
        }
    }
    for(int i=0;i<colunas;i++){
        matrizTransposta[i] = malloc(linhas*sizeof(int));
        if(matrizTransposta[i] == NULL){
            printf("Erro ao alocar linhas t\n");
            return -1;
        }
    }
    for(int i=0;i<linhas;i++){
        for(int j=0;j<colunas;j++){
            printf("Digite o elemento da linha %d coluna %d: ",i+1,j+1);
            scanf("%d", &matrizNormal[i][j]);
        }
    }
    matrizTransposta = transposta(matrizNormal, linhas, colunas);
    printf("\n");
    printf("Matriz normal:\n");
    for(int i=0;i<linhas;i++){
        for(int j=0;j<colunas;j++){
            printf("%d ",matrizNormal[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    printf("Matriz transposta:\n");
    for(int i=0;i<colunas;i++){
        for(int j=0;j<linhas;j++){
            printf("%d ",matrizTransposta[i][j]);
        }
        printf("\n");
    }
    for(int i=0;i<linhas;i++){
        free(matrizNormal[i]);
    }
    free(matrizNormal);
    for(int i=0;i<colunas;i++){
        free(matrizTransposta[i]);
    }
    free(matrizTransposta);
    return 0;
}