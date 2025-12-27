#include<stdio.h>
int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    if(a<b){
        int i=a;
        again:
        if(a%i==0 && b%i==0){
            printf("GCD=%d",i);
        }
        else{
            i--;goto again;
        }
    }
    else{
        int i=b;
        tasnim:
        if(a%i==0 && b%i==0){
            printf("GCD=%d",i);
        }
        else{
            i--;goto tasnim;
        }
    }
}