#include<stdio.h>
#include<stdlib.h>
struct struct1{
    char p;
    int a;
    double c;
};
struct struct2{
    char arr[10];
    int b;
    double r;
};
union union1{
    char p;
    int a;
    double y;
};
union union2{
    char arrr[10];
    int q;
    double o;
};
int main(){
    printf("size of struct1 %d\n",sizeof(struct struct1));
    printf("size of struct2 %d\n",sizeof(struct struct2));
    printf("size of union1 %d\n",sizeof(union union1));
    printf("size of union2 %d\n",sizeof(union union2));
}