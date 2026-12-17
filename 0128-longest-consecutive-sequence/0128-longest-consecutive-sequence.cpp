class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
/*        int count=1;
        sort(nums.begin(),nums.end());
        for(int i=1;i<n;i++){
            if(nums[i]==(nums[i-1]+1)){
                count++;
            }
        }
        return count; */
        if(n==0)return 0;
        int longest=1;
        unordered_set<int>s;
        for(int i=0;i<n;i++){
            s.insert(nums[i]);
        }
        for(auto it:s){//the way to loop through elements in set
        if(s.find(it-1)==s.end()){
            int cnt=1;
            int x=it;
            while(s.find(x+1)!=s.end()){
                cnt++;
                longest=max(longest,cnt);
                x=x+1;
            }
        }
        }
        return longest;
    }
};