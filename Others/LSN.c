#include<stdio.h>
int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    if(a>b){
    int i=a;
        again:
        if(i%a==0 && i%b==0){
            printf("LSN=%d",i);
        }
            else{
                i++;goto again;
            }
    }
    else{
        int i=b;
        tasnim:
        if(i%a==0 && i%b==0){
            printf("LSN=%d",i);
        }
        else{
            i++;goto tasnim;
        }
    }
}