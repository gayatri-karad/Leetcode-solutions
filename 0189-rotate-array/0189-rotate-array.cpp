class Solution {
public:
    void rotate(vector<int>& nums, int k) {
      int n=nums.size();
      k=k%n;
      vector<int> temp;
      int i=n-k;
      while(i<n){
        temp.push_back(nums[i]);
        i++;
      } 
      int j=0;
      while(j<=n-k-1){
        temp.push_back(nums[j]);
        j++;
      }
      
      for(int i=0;i<n;i++){
        nums[i]=temp[i];
      }
    }
};