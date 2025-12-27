#include<stdio.h>
#include<stdlib.h>
//ei function er maddhome ekta particular function/jinisher onk gula sub-information k catagorize kore input dewa jai
struct car1{    //ekhane car ekta function jar moddhe jekono car er ki ki information nite parbo oita catagorize kora thake...ei jmn wheels,price...
    int wheels;
    float price;
};

int main(){
  struct car1 c11,c12,c13,c14;  //car ekta function jekhane vivnno car er information save kora hoye thake...jmn ekhane 4 ta car ase
  scanf("%d%f",&c11.wheels,&c11.price);
  printf("car1:wheels %d, price %.2f\n",c11.wheels,c11.price);

  //or evabe o likha jai
  //struct car1 c12= {5,12345.6}; eta likhle error ashtese karon eta already ekbar declare kore felsi..so ar kora jabe na
  struct car1 c15= {5,3454543.5};   //c15 eta notun tai declare kora gese 
  printf("car1:wheels %d, price %.2f\n",c15.wheels,c15.price);

  //assigning value
  c13 = c11;
  printf("car1:wheels %d, price %.2f\n",c13.wheels,c13.price);
}