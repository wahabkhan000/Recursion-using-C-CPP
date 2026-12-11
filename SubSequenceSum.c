#include <stdio.h>
#include <stdlib.h>
void subseqsum(int *arr,int start,int end,int sum,int* index,int *store){
    if(arr == NULL) return;
    if(start == end){
        --(*index);
        store[*index] = sum;
        return;
    }
    subseqsum(arr,start+1,end,sum,index,store);
    subseqsum(arr,start+1,end,sum + arr[start],index,store);
}
int main(){
    int arr[1000];
    int arr_size = 0;
    scanf("%d",&arr_size);
    for(int i = 0; i<arr_size; ++i){
        scanf("%d",&arr[i]);
    }
    int Size = 1 << arr_size;

    int *sum_arr = (int*)malloc(Size*sizeof(int));
    int copy = Size;
    subseqsum(arr,0,arr_size,0,&copy,sum_arr);

    for(int i = 0; i<Size; i++){
        printf("%d ",sum_arr[i]);
    }
    free(sum_arr);
    
}
