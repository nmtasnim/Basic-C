#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int sum1=0;
    int sum2=1;
    for(int i=1;i<=n;i++){
        printf("%d,",sum1);
        int temp=sum2;
        sum2=sum1;
        sum1=temp;
        sum2=sum1+sum2;
    }
}