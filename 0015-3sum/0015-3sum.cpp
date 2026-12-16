class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
//brute force approach is to run three nested loops and calculate sum of nums[i],nums[j],nums[k] and if the sum is zero we will store this triplet 
/*
    int n=nums.size();
      vector<vector<int>>ans;
      set<vector<int>>s;
      for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            for(int k=j+1;k<n;k++){
                if(nums[i]+nums[j]+nums[k]==0){
                    vector<int>trip={nums[i],nums[j],nums[k]}; 
                    sort(trip.begin(),trip.end());
                    if(s.find(trip)==s.end()){
                    s.insert(trip);
                    ans.push_back(trip);
                }
               }
                
            }
        }
      }
      return ans;
*/   
/*     int n=nums.size();
     set<vector<int>>uniquetrips;
     for(int i=0;i<n;i++){
        int tar=-nums[i];
         set<int>s;
        for(int j=i+1;j<n;j++){
            int third=tar-nums[j];;
            if(s.find(third)!=s.end()){
                vector<int>triplet={nums[i],nums[j],third};
                sort(triplet.begin(),triplet.end());
                uniquetrips.insert(triplet);
            } 
            s.insert(nums[j]);//see the third variable is gonna be someone from the array only after nums[j] so first we search for third in the set and then insert nums[j] in it so that basically we are searching fro third..and in next iteration value of third will change so it wont clash with the previous nums[j] inserted in it.
            }
     } 
     vector<vector<int>>ans(uniquetrips.begin(),uniquetrips.end());//adding the elements of set uniquetrips to ans 
     return ans;     */
     vector<vector<int>>ans;
     int n=nums.size();
     sort(nums.begin(),nums.end());
     for(int i=0;i<n;i++){
        if(i>0 && nums[i]==nums[i-1]){
            continue;//because if values of i repeat then we are gonna get the same triplet twice .
        }
        int j=i+1;
        int k=n-1;
        while(j<k){
        int sum=nums[i]+nums[j]+nums[k];
        if(sum<0){
            j++;
        } else if(sum>0){
            k--;
        } else{
            ans.push_back({nums[i],nums[j],nums[k]});
            j++;
            k--;
            while(j<k && nums[j]==nums[j-1]) j++;//cuz even if values of j repeat then we will get the same triplet again 
        }
        }
     }
     return ans;
    }
};