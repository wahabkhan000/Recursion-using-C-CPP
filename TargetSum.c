#include <stdio.h>
#include <stdbool.h>
void targetsum(int*arr,int start,int end, bool *flag,int target,int sum){
    if(!arr) return;
    if(sum == target) *flag = true;

    if(start == end || *flag) return;

    if(!(*flag)){
        targetsum(arr,start+1,end,flag,target,sum);
    }
    if(!(*flag)){
        targetsum(arr,start+1,end,flag,target,sum+arr[start]);
    }
    if(*flag) return;
}
int main(){
    int arr[4] = {1,2,3,4};
    int target = 5;
    bool flag = false;
    targetsum(arr,0,4,&flag,target,0);
    printf("%d",flag);
}
