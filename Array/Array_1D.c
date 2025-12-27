#include<stdio.h>
int input(int ar[],int size){ //take input
    for(int i=0;i<size;i++){
        scanf("%d",&ar[i]);
    }
    return 0;
}
int output(int ar[], int size){ //output
    for(int i=0;i<size;i++){
        printf("%d,",ar[i]);
    }
    return 0;
}
int sum_of_array(int ar[],int n){ //sum of all arrays
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=ar[i];
    }
    return sum;
}
int max( int ar[],int n){   //find max number in arrays
    int p=ar[0];
    for(int i=0;i<n;i++){
        if(ar[i]<p){
            p=p;
        }
        else if(ar[i]>p){
            p=ar[i];
        }
    }
    return p;
}
int search(int ar[],int size, int value){   //search a particuler number nad tell the index number
    int find=0;
    int j=00;
    for(int i=0;i<size;i++){
        if(ar[i]==value){
            find=1;
            j=i;
            break;
        }
    }
    return j;
}
int odd_even(int ar[],int size){   //can count and print odd and even 
    int odd_count=0;
    int even_count=0;
    for(int i=0;i<size;i++){
        if(ar[i]%2==0){
            even_count++;
        }
        else{
            odd_count++;
        }
    }
    printf("%d,%d",even_count,odd_count);
}
int sort(int ar[],int size){ //sort a array into decending sequence
    for(int i=0;i<size;i++){
        int p=ar[i];
        int idx=i;
        int j=i;
        for(int j=i;j<size;j++){
            if(ar[j]>p){
                p=ar[j];
                idx=j;
            }
        }
        int temp=ar[idx];
        ar[idx]=ar[i];
        ar[i]=temp;
        printf("%d,",ar[i]);
    }
    //output(ar,size);
}
int reverse(int ar[], int size){ //reverse all numbers of an array
    for(int i=0;i<=((size/2)-1);i++){
        int temp=ar[i];
        ar[i]=ar[size-i-1];
        ar[size-i-1]=temp;
    }
    output(ar,size);
}
int unique(int array[],int size){//find unique numbers
    int arr[1000]; 
    for(int i=0;i<size; ){

        int digit_count=0;
        for(int j=i;j<size;j++){
            if(array[i]==array[j]){
                digit_count++;
            }
        }
         printf("number of %d is %d\n",array[i],digit_count);
        i+=digit_count; //using this way we can jump from idx to far idx
       }
}


int main(){
    int n=8;
    int arr[n];
    input(arr,n);
    //printf("%d,%d",max(arr,n),search(arr,n,max(arr,n)));
    //odd_even(arr,n);
    sort(arr,n);
    //reverse(arr,n);
    //unique(arr,n);
            
}
