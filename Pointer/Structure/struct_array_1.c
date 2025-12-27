#include<stdio.h>
#include<stdlib.h>
struct car{
    int wheels;
    char color;
    float price;
};
int main(){
    struct car range_rover[10];
    for(int i=0;i<3;i++){
        scanf("%d %f",&range_rover[i].wheels,&range_rover[i].price);
    }
    for(int i=0;i<3;i++){
        printf("pajero %d, wheels: %d, price: %f\n",i+1,range_rover[i].wheels,range_rover[i].price);
    }
}
