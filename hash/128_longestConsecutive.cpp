#include<vector>
#include<unordered_set>
#include<algorithm>
using namespace std;

class Solution{
    public:
        int longestConsecutive(vector<int>& nums){
            unordered_set<int> st(nums.begin(),nums.end());//建立一个无序的哈希表
            int maxLen = 0;
            for(int num : st){
                if(st.find(num - 1) != st.end()){
                    continue;
                }
                int currentNum = num;
                int currentLen = 1;
                while(st.find(currentNum + 1) != st.end()){
                    currentNum++;
                    currentLen++;
                }
                maxLen = max(maxLen, currentLen);
            }
            return maxLen;
        }
};