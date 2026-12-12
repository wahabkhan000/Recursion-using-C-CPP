#include <iostream>
#include <vector>
void ways(int *arr,std::vector<bool>&visit,std::vector<int>&tmp, std::vector<std::vector<int>>&ans){
    if(visit.size() == tmp.size()){
        ans.push_back(tmp);
        return;
    }
    for(int i{}; i<visit.size(); ++i){
        if(visit[i] == false){
            visit[i] = true;
            tmp.push_back(arr[i]);
            ways(arr,visit,tmp,ans);
            visit[i] = false;
            tmp.pop_back();
        }
    }
}

int main()
{
    int arr[3]{2,3,4};
    std::vector<bool>visit(3,false);
    std::vector<int>tmp;
    std::vector<std::vector<int>>ans;
    ways(arr,visit,tmp,ans);
    for(auto a:ans){
        for(int x: a){
            std::cout<<x<<" ";
        }
        std::cout<<"\n";
    }
}
