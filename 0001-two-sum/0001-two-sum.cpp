class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int sum=0;
        vector<int>temp;
        for(int i=0;i<nums.size();i++){
            for(int j=nums.size()-1;j>i;j--){
                sum=nums[i]+nums[j];
                if(sum==target){
                    temp.push_back(i);
                    temp.push_back(j);
                    return temp;
                }
            }
        }
        return temp;
    }
};