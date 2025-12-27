#include<stdio.h>
#include<stdlib.h>

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

void findunique(int ara[], int size){
    
    qsort(ara, size, sizeof(int), compare);
    
    for(int i=0; i<size; ){
        int count = 0;
        for (int j=0; j<size; j++){
            if (ara[j] == ara[i]){
                count++;
            }
        }
        printf("%d appears %d times \n", ara[i], count);

        i += count;
    }
}

int main(){
    int n; scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++) scanf("%d", &arr[i]);
    findunique(arr, n);
}