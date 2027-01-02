#include<vector>
#include<algorithm> 

using namespace std;

class Solution{
    public:
        vector<int> moveZeroes(vector<int>& nums){
            int slow = 0;
            for(int fast = 0; fast < nums.size(); fast++){
                if(nums[fast] != 0){
                    swap(nums[slow],nums[fast]);
                    slow++;
                }
            }
        }
};