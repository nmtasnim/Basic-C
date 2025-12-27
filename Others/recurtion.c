#include<stdio.h>
int sum(int n){
    if(n==1)return 1;
    return (sum(n-1)*n);
}
int digit(int n){
    if(n==0) return 0;
    return (n%10+digit(n/10));
}

int main(){
    int hour;
    scanf("%d",&hour);
        int ans=bact(hour);
            printf("%d,",ans);
    }

int fibonacci(int n){
    if(n==0)return 0;
    if(n==1) return 1;

    return (fibonacci(n-1)+fibonacci(n-2));
}

int bacteria(int n){
    if(n==0) return 0;
    if(n==1) return 1;
    if(n==2) return 1;
    return (3*bacteria(n-3)+2*(bacteria(n-2)-bacteria(n-3))+(bacteria(n-1)-bacteria(n-2)));
}

int gcd(int a, int b){
    if((a%b)==0) return b;
    return gcd(b,a%b);
}

int bact(int hour){
    if(hour==0) return 1;

    return (bact(hour-1)*2);
}