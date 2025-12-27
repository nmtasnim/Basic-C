#include<stdio.h>
int input(int row, int col,int arr[][col]){ //take input
    for(int i=0;i<row;i++){ //row input
        for(int j=0;j<col;j++){// column input
            scanf("%d",&arr[i][j]);
        }
    }
}
int output(int row, int col, int arr[][col]){  //output
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}
int max(int row,int col,int arr[][col]){   //maximum number of 2D array
    int max=arr[0][0]; // dhore nisi 1st data max
    for(int i=0;i<row;i++){//row check
        for(int j=0;j<col;j++){  //col check
            if(arr[i][j]>max){
                max=arr[i][j];   //max can only register larger number than before 
            }
            else if(arr[i][j]==max){
                max=max;
            }
        }
    }
    return max;
}
int min(int row,int col,int arr[][col]){   //minimum number of 2D array
    int min=arr[0][0];   //suppose 1st data is minimum
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(arr[i][j]<min){
                min=arr[i][j];   // min can register only smaller number than before 
            }
            else if(arr[i][j]==min){
                min=min;
            }
        }
    }
    return min;
}
int search(int row,int col,int arr[][col],int value){  //search a particular value in a 2D array
    int idxr=0,idxc=0;
    for(int i=0;i<row;i++){             //row wise check
        for(int j=0;j<col;j++){         //col wise check
            if(arr[i][j]==value){
                idxr=i;
                idxc=j;
            }
        }
    }
     printf("%d,%d",idxr,idxc);
}
int sum_upper_half(int row,int col,int arr[][col]){  //sum of the upper half of a square matrix
    int upper_half_sum=0;
    for(int i=0;i<row;i++){             //row wise check
        for(int j=0;j<col;j++){         //column wise check 
            if(j>=i){           //every vukti of a upper half matrix has column number greater than row number
                upper_half_sum+=arr[i][j];
            }
        }
    }
    return upper_half_sum;
}
int sum_matrix_trace(int row,int col,int arr[][col]){  //sum of the trace of a square matrix
    int trace_sum=0;
    for(int i=0;i<row;i++){             //row wise check
        for(int j=0;j<col;j++){         //column wise check
            if(i==j){           //every vukti of a matrix trace has equal column and row number
                trace_sum+=arr[i][j];
            }
        }
    }
    return trace_sum;
}

int transpose_matrix(int row,int col,int arr[][col]){ //transpose matrix
    for(int i=0;i<row;i++){                 //row wise check
        for(int j=0;j<col;j++){             //col wise check
            if(j>=i){               //only upper side er shate lower side exchange kortesi
                int temp=arr[i][j];
                arr[i][j]=arr[j][i];
                arr[j][i]=temp;
            }
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
}

int main(){
    int row,col;
    scanf("%d%d",&row,&col);
    int arr[row][col];
        input(row,col,arr);   
        //output(row,col,arr); 
        //max(row,col,arr);
        //min(row,col,arr);
        //printf("Maximum number in a matrix %d",max);
        //printf("minimum number in a matrix %d",min);
        //search(row,col,arr,max(row,col,arr));
        //printf("%d",sum_upper_half(row,col,arr));
        //printf("%d",sum_matrix_trace(row,col,arr));
        //transpose_matrix(row,col,arr);
}