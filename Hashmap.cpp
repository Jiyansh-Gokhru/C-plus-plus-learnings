#include <iostream>
#include <unordered_map>
#include <vector>

using namespace std;

vector<vector<int>> countFrequencies(vector<int>& nums) {
    unordered_map<int,int> mpp;
    vector<vector<int>> final;
    for (int i=0;i<nums.size();i++){
        mpp[nums[i]]++;
    }
    for (auto it:mpp){
           final.push_back({it.first,it.second});
    }
    return final;
}

int main(){
    vector<int> nums={
        10,30,2,5,10,5,1,10
    };
    vector<vector<int>> final=countFrequencies(nums);
    cout<<"[ ";
    for (auto it:final){
        cout<<"[ "<<it[0]<<" , "<<it[1]<<" ]";
    }
    cout<<" ]";
    
}