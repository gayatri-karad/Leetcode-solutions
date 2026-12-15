class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        long long n=grid.size();
        vector<int>ans;
        unordered_set<int>s;
        int a,b;
        long long actsum=0;
        long long expsum=0;
        for(int i=1;i<=n*n;i++){
          expsum+=i;
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                actsum+=grid[i][j];
                if(s.find(grid[i][j])!=s.end()){//if the iterator pointing to that element in set is already present so it wont be equal to the ending pointer of set which means a value is already present in the set 
                    a=grid[i][j];
                    ans.push_back(a);
                } else {
                    s.insert(grid[i][j]);
                }
            }
        }
        b=expsum + a -actsum;
        ans.push_back(b);
        return ans;
    }
};