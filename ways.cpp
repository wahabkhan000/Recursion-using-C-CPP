#include <iostream>
#include <vector>
void ways(int *arr,int end,int left){
    if(left == end){
        for(int j{}; j<end; j++){
            std::cout<<arr[j]<<" ";
        }
        std::cout<<"\n";
        return;
    }
    for(int i = left; i<end; i++){
        std::swap(arr[left],arr[i]);
        ways(arr,end,left+1);
        std::swap(arr[left],arr[i]);
    }
    
}

int main()
{
    int arr[3]{2,3,4};
    int left = 0;
    int end = 3;
    ways(arr,end,left);
}
