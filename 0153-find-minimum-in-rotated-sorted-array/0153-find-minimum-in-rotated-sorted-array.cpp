class Solution {
public:
    int findMin(vector<int>& nums) {
        int n=nums.size();
        int st=0;
        int end=n-1;
        int minno=INT_MAX;
        while(st<=end){
            int mid= st+(end-st)/2;
            if(nums[st]<=nums[mid]){
                minno=min(minno,nums[st]);
                st++;
            } else if(nums[mid]<=nums[end]){
                minno=min(minno,nums[mid]);
                end--;
            }
        } 
        return minno;  
    }
};