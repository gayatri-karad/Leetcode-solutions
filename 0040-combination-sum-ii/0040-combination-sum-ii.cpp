class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
      vector<vector<int>>ans;
      vector<int>path;
      sort(candidates.begin(),candidates.end());
      df(0,candidates,target,path,ans);
      return ans;  
    }
private:
    void df(int idx,vector<int>& candidates, int target, vector<int>& path,vector<vector<int>>& ans){
     if(target==0) {
        ans.push_back(path);
        return;
     }
     if(target<0 || idx==candidates.size()) return;
     for(int i=idx;i<candidates.size();i++){
        if(i>idx && candidates[i]==candidates[i-1]) continue;
        if(candidates[i]>target) break;
        path.push_back(candidates[i]);
         df(i+1,candidates,target-candidates[i],path,ans);
         path.pop_back();
     }
    }
};