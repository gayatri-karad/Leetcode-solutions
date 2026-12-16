class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
       
/*
    int count=0;
       for(int i=0;i<n;i++){
        int sum=0;
        for(int j=i;j<n;j++){
            sum+=nums[j];
            if(sum==k){
            count++;
            
        }
        }
        
       } 
       return count;
*/  
//see the subArraySum(i+1,j)=PS[j]-PS[i] means the sum of a subarray starting from index i+1 to index j is prefixsum of j minus prefixsum of i
    int n=nums.size();
    int count=0;
    vector<int>PS(n,0);
    PS[0]=nums[0];
    for(int i=1;i<n;i++){
        PS[i]=PS[i-1]+nums[i];
    }   
    unordered_map<int,int>m;//where key is the val=nums[j]-k and value is freq of val...actuallty val is nums[p-1]..the left end of the answer subarray
    for(int j=0;j<n;j++){
        if(PS[j]==k) {
            count++;
        }
        int val=PS[j]-k;
        if(m.find(val)!=m.end()){
            count+=m[val];
        }
        if(m.find(PS[j])==m.end()){
        m[PS[j]]=0;
        } 
        m[PS[j]]++;
        
    } 
    return count; 
    }
};