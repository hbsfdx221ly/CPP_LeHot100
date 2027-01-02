//思路：排序后固定一个数，转换为两数之和，在遍历的过程中进行去重
//时间复杂度O(n^2)

#include<vector>
#include<algorithm>

using namespace std;

class Solution{
    public:
        vector<vector<int>> threeSum(vector<int>& nums){
            vector<vector<int>> result;
            sort(nums.begin(), nums.end());//对 nums 进行排序

            for(int i = 0; i < nums.size(); i++){
                //对固定数进行去重
                if(i > 0 && nums[i] == nums[i + 1]){
                    continue;
                }

                //若第一个数大于0，则它们的和不可能为0
                if(nums[i] > 0){
                    break;
                }

                int left = i + 1;
                int right = nums.size() - 1;
                
                while(left < right){
                    int sum = nums[i] + nums[left] + nums[right];

                    if(sum < 0){
                        left++;
                    }
                    else if(sum > 0){
                        right--;
                    }
                    else{
                        result.push_back({nums[i], nums[left], nums[right]});
                        left++;
                        right--;

                        //对双指针指向的数进行去重
                        while(left < right && nums[left] == nums[left - 1]){
                            left++;
                        }
                        while(left < right && nums[right] == nums[right + 1]){
                            right--;
                        }
                    }
                }
            }

            return result;
        }
};


//暴力解法，3个for循环
//时间复杂度O(n^3)

class Solution{
    public:
        vector<vector<int>> threeSum1(vector<int>& nums){
            vector<vector<int>> result;
            int len = nums.size();

            for(int i = 0; i < len - 2; i++){
                for(int j = i + 1; j < len - 1; j++){
                    for(int k = j + 1; k < len; k++){

                        if(nums[i] + nums[j] + nums[k] == 0){
                           vector<int> temp = {nums[i], nums[j], nums[k]};
                           sort(temp.begin(), temp.end());

                           //去重
                           if(find(result.begin(), result.end(), temp) == result.end()){
                            result.push_back(temp);
                           }
                        }
                    }
                }
            }

            return result;
        }
};