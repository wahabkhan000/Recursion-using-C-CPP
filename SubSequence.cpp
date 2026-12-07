#include <iostream>
#include <vector>
void subsequence(int* arr,int start, int end,std::vector<std::vector<int>>&final,std::vector<int>&temp){
    if(start == end){
        final.push_back(temp);
        return;
    }
    temp.push_back(arr[start]);
    subsequence(arr,start+1,end,final,temp);
    temp.pop_back();
    subsequence(arr,start+1,end,final,temp);
    
}
int main(){
    int arr[3]{1,2,3};
    std::vector<std::vector<int>>final;
    std::vector<int>temp;
    subsequence(arr,0,3,final,temp);
    for(auto x: final){
        for(int a:x){
            std::cout<<a<<" ";
        }
        std::cout<<std::endl;
    }
}
