#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int even=0;
    int odd=0;
    for (int i = 1; i<=n; i++)
    {
     int x;
     scanf("%d",&x);
        if (x%2==0)
        {
            even++;
        }
        else{
            odd++;
        }
    }
            printf("even number=%d, odd number=%d",even,odd);

}