#include<stdio.h>
void isprime(int n){
    int check=1;
        for(int i=2;i<n;i++){
            if(n%i==0){
                check=0;
            }
            if(check==1){
                printf("%d,",i);
            }
            return;
        }      
}

int main(){
    int n;
    scanf("%d",&n);
    for(int j=1;j<=n;j++){
        if(isprime2(j)==1){
            printf("%d,",j);
        }
    }
}

int isprime2(int n){
            int check=1;
    for(int i=2;i<n;i++){
        if(n%i==0){
            check=0;
        }
    }
    return check;
}