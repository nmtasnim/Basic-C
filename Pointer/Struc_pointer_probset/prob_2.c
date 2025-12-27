//C program to dynamically allocate memory for an array of N structures. Each structure should contain fields like name and age. Populate the array using pointers and then print the data.
#include<stdio.h>
#include<stdlib.h>
struct field{
    char name[100];
    int age;
};
typedef struct field field;
int main(){
    field *arr;
    int N;
    printf("Enter N: ");
    scanf("%d",&N);
    arr=(field *)malloc(2*N*sizeof(field));
    for(int i=0;i<2;i++){
        for(int j=0;j<N;j++){
            if(i==0){
                printf("Enter name: ");
                scanf("%s",arr[j].name);
            }
            else{
                printf("Enter age: ");
                scanf("%d",&arr[j].age);
            }
        }
    }
    for(int i=0;i<2;i++){
        for(int j=0;j<N;j++){
            if(i==0){
                printf("%s ",arr[j].name);
            }
            else{
                printf("  %d  ",arr[j].age);
            }
        }
        printf("\n");
    }
    free(arr);
}