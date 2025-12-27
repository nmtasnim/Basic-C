#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int count=1;
    for(int r=1;r<=n;r++){
        for(int c=1;c<=r;c++){         
        printf("%d  ",count++);
        }
        printf("\n");
    }
}