#include<stdio.h>
#include<stdlib.h>
//Write a C program that declares an array of integers. Use a pointer to traverse the array and print each element of the array. Compare this with using an array index to traverse and print the same elements.
void transverse(int arr[], int size){      //ami direct vulue boshai disi.......nahoi transverse(int arr[]) evabe likhe input dibe
    int *ptr;
    ptr=arr;
    for(int i=0;i<size;i++){
        printf("%d,",*(ptr+i));
    }
    printf("\n");
    for(int i=0;i<size;i++){
        printf("%d,",ptr[i]);
    }
}

//Write a C program that swaps two integers using pointers. The program should take two integers as input and swap them using pointer dereferencing.
void swap(){
    int a=53,b=80;
    int *ptr1,*ptr2;
    ptr1=&a;
    ptr2=&b;
    printf("before swap: a=%d,b=%d\n",a,b);
    int temp=*ptr1;
    *ptr1=*ptr2;
    *ptr2=temp;
    printf("After swap: a=%d,b=%d\n",a,b);
}

//C program that demonstrates the use of a function pointer. The program should use a function pointer to point to a function that calculates the sum and difference of two numbers, and then it should call the function via the pointer.
void *calculation(){
    int a=6,b=7;
    printf("%d,%d",a+b,a-b);
}


int main(){
    int arr[100];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    //transverse(arr,n);
    //reverse();
    //swap();
    //*calculation();       //eta normally int *ptr; --> ptr=calculation() evabe hbe
}