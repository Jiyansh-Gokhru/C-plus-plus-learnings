#include <iostream>
#include <vector>

using namespace std;

void moveZeroes(vector<int>& nums) {
    int n=nums.size();
    int i=0;
    while(i<n){
         if (nums[i]==0){
                nums.erase(nums.begin()+i);
                nums.insert((nums.begin()+n-1),0);
                n--;
            }
        else{
            i++;
        }
            
    } ;
    return;
}

int main(){
    vector <int> nums={0,0,1,0,12,3,5};
    moveZeroes(nums);
    for (int i:nums){
        cout<<i<<" ";
    }
    return 0;
}