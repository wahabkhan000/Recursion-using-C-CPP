#include <stdio.h>
void subseqsum(int *arr,int start,int end,int sum){
    if(arr == NULL) return;
    if(start == end){
        printf("%d\n",sum);
        return;
    }
    subseqsum(arr,start+1,end,sum);
    subseqsum(arr,start+1,end,sum += arr[start]);
}
int main(){
    int arr[3] = {3,4,5};
    int sum = 0;
    subseqsum(arr,0,3,sum);
}
