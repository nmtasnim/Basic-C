#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int i=2;i<n;i++){
        if(n%i!=0){
            if(i==n-1){
            printf("%d is a prime number",n);
        }
        else{
            continue;
        }
    }
    else{
            printf("non-prime number");
            break;
        }
}
}