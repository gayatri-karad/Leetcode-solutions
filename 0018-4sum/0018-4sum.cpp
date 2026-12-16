class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, long target) {
     int n=nums.size();
     set<vector<int>>s;
     sort(nums.begin(),nums.end());
     for(int i=0;i<n;i++){
        
        for(int j=i+1;j<n;j++){
           
            int p=j+1;
            int q=n-1;
            while(p<q){
                long long sum= (long long)nums[i]+(long long)nums[j]+(long long)nums[p]+(long long)nums[q];
                if(sum>target){
                    q--;
                } else if( sum<target){
                    p++;
                } else{
                    vector<int> quad={nums[i],nums[j],nums[p],nums[q]};
                    if(s.find(quad)!=s.end()){
                        p++;
                        q--;
                    }else{
                        s.insert(quad);
                        p++;
                        q--;
                    }
                    
                }
            }
        }
     }
      vector<vector<int>>ans(s.begin(),s.end());
     return ans;
    }
};