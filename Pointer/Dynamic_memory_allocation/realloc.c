#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr;
    int n;
    scanf("%d",&n);
    ptr=(int *)calloc(n,sizeof(int));
    if(ptr==NULL){
        printf("No memory allocation");
        exit(0);
    }
    for(int i=1;i<=n;i++){
        printf("%d\n",ptr[i]);
    }
    for(int i=1;i<=n;i++){
        ptr[i]=i;
    }
    for(int i=1;i<=n;i++){
        printf("%d\n",ptr[i]);
    }
    n=n+5;
    ptr=realloc(ptr,n*sizeof(int));
    for(int i=1;i<=n;i++){
        ptr[i]=i;
    }
    for(int i=1;i<=n;i++){
        printf("%d\n",ptr[i]);
    }
}