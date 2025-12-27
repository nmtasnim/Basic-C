#include<stdio.h>
int main(){
    int n;
     scanf("%d",&n);
    for(int j=2;j<=n;j++){
    int count=0;
    for(int i=2;i<j;i++){
        if(j%i==0){
            count=1;
        }
    }
    if(count==0){
        printf("%d,",j);
    }
}
     }