//pointer er maddhome ekta row*col matrix likho  
#include<stdio.h>
#include<stdlib.h>
int main(){
    int **ptr;
    int row,col;
    scanf("%d%d",&row,&col);
    ptr=(int **)malloc(row * sizeof(int*));
    for(int i=0;i<row;i++){
        ptr[i]=(int *)malloc(col*sizeof(int));
    }
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&ptr[i][j]);
        }
    }
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",ptr[i][j]);
        }
        printf("\n");
    }
    for(int i=0;i<row;i++){
        free(ptr[i]);
    }
    free(ptr);
}