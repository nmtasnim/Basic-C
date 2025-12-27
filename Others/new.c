//

#include<stdio.h>
int main (){
    int n;
    scanf("%d",&n);
    int sum=0;
    int a=1;
    for(int i=1;i<=n;i++){
        a*=2;
        sum+=a;
        if(i==n){
            printf("%d",a);
        }
        else{
            printf("%d+",a);
        }
    }
    printf("=%d",sum);
}