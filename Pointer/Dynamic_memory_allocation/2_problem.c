#include<stdio.h>
#include<stdlib.h>

//C program to sort an array of integers in ascending order using the Bubble Sort algorithm. You must use pointers and dynamic memory allocation for the array. Do not use [] brackets in your program. Also, remember to deallocate the dynamically allocated memory after the operation.
void ascending(int *ptr,int size){
    int temp;  
    for(int i=0;i<size;i++){
        for(int j=i;j<size-1;j++){
            if(*(ptr+i)>*(ptr+j+1)){
                temp=*(ptr+j+1);
                *(ptr+j+1)=*(ptr+i);
                *(ptr+i)=temp;
            }
        }
    }
}
int main(){
    int *arr;
    int n;
    scanf("%d",&n);
    arr=(int *)malloc(n*sizeof(int));
    for(int i=0;i<n;i++){
        scanf("%d",(arr+i));
    }
    if(arr==NULL){
        printf("No Memory Allocation");
    }
    ascending(arr,n);
    for(int i=0;i<n;i++){
        printf("%d, ", *(arr+i));
    }
    free(arr);
}