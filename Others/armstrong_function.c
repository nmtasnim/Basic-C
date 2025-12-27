int digit(int n);
int pow(int base,int power);
int armstrong(n);

#include<stdio.h>
int main(){
        for(int j=1;j<=10000;j++){
        int v=armstrong(j);
        if (j==v)
        {
            printf("%d,",j);
        }
}
}
int pow(int base,int power){
    int p=1;
    for(int i=1;i<=power;i++){
        p*=base;
    }
    return p;
}
int digit(int n){
    int count=0;
    while(n){
        n/=10;
        count++;
    }
    return count;
}
int armstrong(n){
    int sum=0;
    int digit_num=digit(n);
    while(n){
        int c=n%10;
        n/=10;
        sum+=pow(c,digit_num);
    }
    return sum;
}