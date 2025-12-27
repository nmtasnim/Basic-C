#include<stdio.h>
#include<math.h>
int main(){
    int n;
    scanf("%d",&n);
    for(int j=1;j<=n;j++){
        int count=0;
        int sum=0;
        int orj_j=j;
        while(j>0){
         count++;
         j/=10;   
        }
        int sec_j=orj_j;
        while (orj_j>0)
        {
            int a=orj_j%10;
            orj_j/=10;
            sum=sum+pow(a,count);
        }
        if(sum==sec_j){
            printf("%d,",sec_j);
        }
        j=sec_j;
    }
}