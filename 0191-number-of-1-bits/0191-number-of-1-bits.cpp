class Solution {
public:
    int hammingWeight(int n) {
        int count=0;
        string s;
        if(n<0){
            n=~n;
        }
        while(n>0){
            int rem=n%2;
            s.push_back('0'+ rem);
            n=n/2;
        }
        for(int i=0;i<s.size();i++){
            if(s[i]=='1'){
                count++;
            }
        }
        return count;
    }
};