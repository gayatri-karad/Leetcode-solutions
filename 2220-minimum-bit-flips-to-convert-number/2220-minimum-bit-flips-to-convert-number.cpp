class Solution {
public:
    int minBitFlips(int start, int goal) {
        int x=start^goal;
        string s;
        int flips=0;
        while(x>0){
            int rem=x%2;
            s.push_back('0'+rem);
            x/=2;
        }
        reverse(s.begin(),s.end());
        for(int i=0;i<s.size();i++){
            if(s[i]=='1'){
                flips++;
            }
        }
        return flips;
    }
};