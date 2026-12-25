class Solution {
public:
 void sum( vector<vector<int>>& ans,vector<int>& temp,int k, int target,int start){
      
      if(temp.size()>k && target<0){
        return;
      }
       if(temp.size()==k && target==0){
        ans.push_back(temp);
        return;
      }
      for(int i=start;i<=9;i++){
        temp.push_back(i);
        sum(ans,temp,k,target-i,i+1);
        temp.pop_back();
      
      }
      
    }

    vector<vector<int>> combinationSum3(int k, int n) {
      vector<vector<int>> ans; 
      vector<int> temp;
      sum(ans,temp,k,n,1);
      return ans;
    }

    
};