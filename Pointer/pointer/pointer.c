#include<stdio.h>
/*int main(){
    int q=200;
    int *p;
    printf("%d\n",q);
    printf("Adress of q = %p\n",&q);
    p=&q; //Adress of q stored in p
    printf("Adress stored in p = %p\n",p);
    //p er moddhe adress jeta ase oitar moddhe jao and value ta bolo
    printf("%d\n",*p);
}*/


//array to pointer
// int main(){
//     int arr[5]={11,12,13,14,15};
//     int *p=&arr;
//     for(int i=0;i<5;i++){
//         printf("index=%d, value=%d, address=%p \n",i,*p,p);
//         p++;        //process 1
//         printf("index=%d, value=%d, address=%p \n",i,*(p+i),p);            //process 2
//         printf("index=%d, value=%d, address=%d \n",i,p[i],p);               //process 3
//     }
// }



//string to pointer
// int main(){
//     char s[100];
//     gets(s);
//     int count=0;
//     char *p=s;
//     for(int i=0;p[i]!='\0';i++){
//         count++;
//     }
//     printf("%d",count);
// }

//string length with pointer
// int main (){
//     char s[100];
//     gets(s);
//     char *ptr=s;
//     char *str=s;
//     while(*str){
//         str++;
//     }
//     int length=str-ptr;
//     printf("%d",length);
// }


//array of pointers
// int main(){
//     int *ptr[4]; //4 ta integer k point kore ase
//     int a=5,b=6,c=7,d=9;
//     ptr[0]=&a;
//     ptr[1]=&b;
//     ptr[2]=&c;
//     ptr[3]=&d;
//     for(int i=0;i<4;i++){
//         printf("%d\n",*ptr[i]);
//     }
// }


//string of pointers
// int main(){              //ekhane ora just address ta swap korse...mane value ager jaigai ase...just ekek pointer opposite jon k point kore ase
//     char *str[]={"Dhaka","Chittagong","Rajshahi","Khulkna"};
//     printf("%s %s\n",str[1],str[2]);
//     char *temp;
//     temp=str[1];
//     str[1]=str[2];
//     str[2]=temp;
//     printf("%s %s\n",str[1],str[2]);
// }


// int main(){              //eta te problem ase
//     char *str[]={"dhaka","Chittagong","Rajshahi","Khulna"};
   
//     printf("Before swap\n");
//     printf("str[0]: %s, address: %p\n",str[0],*str[0]);
//     printf("str[3]: %s, address: %p\n",str[3],*str[3]);
   
//     char *temp=str[0];
//     str[0]=str[3];
//     str[3]=temp;

   
//     printf("After swap\n");
//     printf("str[0]: %s, address: %p\n",str[0],*str[0]);
//     printf("str[3]: %s, address: %p\n",str[3],*str[3]); 
// }


//
// int main(){             //without using pointer
//     int row,col;
//     scanf("%d%d",&row,&col);
//     int arr[row][col];
//     for(int i=1;i<=row;i++){
//         for (int j = 1; j <= col; j++)
//         {
//             scanf("%d",&arr[i][j]);
//         }        
//     }
//     for(int i=0;i<row;i++){
//         for (int j = 0; j < col; j++)
//         {
//             printf("%d ",arr[i][j]);
//         }        
//         printf("\n");
//     }
// }



// int main(){         //using pointer
//     int arr[2][3]={1,2,3,4,5,6};
//     int row=2;
//     int col=3;
//     int *p;
//     p=&arr[0][0];
//     for(int i=0;i<row;i++){
//         for(int j=0;j<col;j++){
//             printf("%d ",*(p+col*i+j));
//         }
//         printf("\n");
//     }
// }



//special note:   int *arr[3]= arr is the array of 3 pointer
//special note:   int (*arr)[3]= arr is a pointer that points to the starting of an array of 3 integers



// int main(){
//     int arr[2][3]={1,2,3,4,5,6};
//     int (*ptr)[3];   //always 3 integer er array er 1st er integer k point kore thakbe....and pointer 1 barale eta direct 2nd array/row er 1st int k point korbe
//     ptr=arr;
//     for(int i=0;i<2;i++){
//         for(int j=0;j<3;j++){
//             printf("%d ",   *(*(ptr+i)+j)   );
//         }
//         printf("\n");
//     }
// }

                                        //pass by value
// void update1(int x){
//     x++;
// }       //scope er baire x variable exist kore na 

// int main(){
//     int a=5;
//     printf("%d\n",a);
//     update1(a);
//     printf("%d\n",a);
// }

                                        //pass by refference
// void update2(int *x){
//     (*x)++;
// }      
// int main(){
//     int a=5;
//     printf("%d\n",a);
//     update2(&a);
//     printf("%d\n",a);
// }

                                //returning a pointer
// int *func(){
//     static int student=10;  //static keyword ta emn j jotokkn program live thakbe ba cholbe totokkn variable tao cholbe.....ekabr return diye lost hbe na 
//     return (&student);      //student er value return korbe na....address return korbe
// }
// int main(){
//     int *ptr;
//     ptr=func();     //ptr func er return kora address store korbe
//     printf("%p, %d",ptr,*ptr);
// }

                //swapping variables without pointer.....
                //ekhane ami address ta k swap kore felsi.....mane holo a er address b k disi and b er ta a k .. thats why a vitor b er address r value dekhacche r b er vitor a er ta........and jehetu a er address er value a er address eri ase oijnno jkn function er scope er baire print kortessi tkn a adress er vitorer value e print hocchge
// int swap(int x,int y){
//     printf("Address=%p,%p; value=%d,%d\n",x,y,x,y);
//     int temp=x;
//     x=y;
//     y=temp;
//     printf("Address=%p,%p; value=%d,%d\n",x,y,x,y);
// }                
// int main(){
//     int a=5;
//     int b=6;
//     swap(a,b);
//     printf("Address=%p,%p; value=%d,%d\n",a,b,a,b);
// }


                    //variaable swapping with pointer
                    //ekhane address swap hoi nai.....oi address ta tei value swap kore disi........ so address gula te globally variable swap hoi gese tai scope er baire o variable swap hoi gese 
// void swap_pointer(int *x, int *y){
//     printf("Address=%p,%p; value=%d,%d\n",&x,&y,*x,*y);
//     int temp=*x;
//     *x=*y;
//     *y=temp;
//     printf("Address=%p,%p; value=%d,%d\n",&x,&y,*x,*y);
// }
// int main(){      int a=5;
//     int b=6;
//     swap_pointer(&a,&b);
//     printf("Address=%p,%p; value=%d,%d\n",&a,&b,a,b);
// }

                        //multiple pointer
// int main(){
//     int **nptr,*ptr,variable;
//     variable=5;
//     ptr=&variable;
//     nptr=&ptr;
//     printf("%d",**nptr);
// }


