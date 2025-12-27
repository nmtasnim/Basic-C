//C program to add two matrices of size m x n. Use pointers and dynamic memory allocation to store and manipulate the matrices. Do not use square brackets ([]) in your program. Also, remember to deallocate the dynamically allocated memory after the operation.

#include<stdio.h>
#include<stdlib.h>

void add(int *ptr1, int *ptr2, int row,int col){
    int *temp;
    temp=(int *)malloc(row*col*sizeof(int));
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            *(temp+col*i+j)=*(ptr1+col*i+j)+*(ptr2+col*i+j);
        }
    }
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",*(temp+col*i+j));
        }
        printf("\n");
    }
}

int main(){
    int *arr1;
    int *arr2;       
    int m,n;
    scanf("%d%d",&m,&n);
    arr1=(int *)malloc(m*n*sizeof(int));
    arr2=(int *)malloc(m*n*sizeof(int));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",(arr1+n*i+j));
        }
    }
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            scanf("%d",(arr2+n*i+j));
        }
    }
    add(arr1,arr2,m,n);
    free(arr1);
    free(arr2);
}