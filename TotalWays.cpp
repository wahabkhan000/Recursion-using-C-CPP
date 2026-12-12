#include <iostream>
void noofways(int *arr, int start, int end,int& count, int target, int sum)
{
    if(!arr) return;

    if(sum == target){
        ++count;
        return;
    }
    if(start == end || sum > target){
        return;
    }
    noofways(arr,start + 1,end,count,target,sum);
    noofways(arr,start,end,count,target,sum + arr[start]);
}

int main()
{
    int arr[3]{2,3,4};
    int target = 6;
    int count{};
    noofways(arr, 0, 3,count, target, 0);
    std::cout << count;
}
