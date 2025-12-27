#include<stdio.h>
#include<stdlib.h>
typedef struct rectangle{
    int length;
    int width;
}rectan;
float area(rectan *temp){
    float area=temp->length*temp->width;
    return area;
}
int main(){
    rectan *temp;
    temp->length=10;
    temp->width=5;
    float f=area(temp);
    printf("%f",f);
}