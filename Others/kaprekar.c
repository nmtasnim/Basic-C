#include<stdio.h>
int  main(){
    int a;
    scanf("%d",&a);
    for(int  i=1;i<=a;i++){
        if(i==odd_even(i)){
            printf("%d\n",odd_even(i));
        }
    }
}

int  squar(int  a){ //squaring number
    int  p=a*a;
    return p;
}

int  sqr(int  n){
    int  y=squar(n);
    return y;
}

int  digit(int  n){ //counting digits in a number
    int  count=0;
    while(n){
        n/=10;
        count++;
    }
    return count;
}

int  odd_even(int  n){ // check whether a number odd or even
    int  y=digit(n);
    int  odd_even=0;
    if(y%2==0){
        return even_sum(sqr(n));
    }
    else{
        return odd_sum(sqr(n));
    }
}

int  even_right(int  n){    //spliting even number from right
    int  sum=0;
    int  multiple=1;
    for(int  i=0;i<=(digit(n)/2);i++){
        int  p=n%10;
        n/=10;
        int  y=p*multiple;
        multiple*=10;
        sum+=y;
    }
    return sum;
}
int  even_left(int  n){    //spliting even number from left
    int  left_three=0;
    int  multiple=1;
    for(int  i=0;i<=(digit(n)/2);i++){
        int  p=n%10;
        n/=10;
        int  y=p*multiple;
        multiple*=10;
        left_three=n;
    }
    return left_three;
}

int  even_sum(int  n){
    int  y=even_right(n)+even_left(n);
    return y;
}

int  odd_right(int  n){    //spliting odd number from right
    int  sum=0;
    int  multiple=1;
    for(int  i=0;i<=(digit(n)/2+1);i++){
        int  p=n%10;
        n/=10;
        int  y=p*multiple;
        multiple*=10;
        sum+=y;
    }
    return sum;
}
int  odd_left(int  n){    //spliting odd number from left
    int  left_three=0;
    int  multiple=1;
    for(int  i=0;i<=(digit(n)/2+1);i++){
        int  p=n%10;
        n/=10;
        int  y=p*multiple;
        multiple*=10;
        left_three=n;
    }
    return left_three;
}

int  odd_sum(int  n){
    int  y=odd_right(n)+odd_left(n);
    return y;
}
