class Solution {
public:
    int romanToInt(string s) {
        int n=s.size();
        int num=0;
        unordered_map<char,int>r;
        r['I']=1;
        r['V']=5;
        r['X']=10;
        r['L']=50;
        r['C']=100;
        r['D']=500;
        r['M']=1000;
        for(int i=0;i<n;i++){
            num+=r[s[i]];
            if(i>0 ){
                if((s[i]=='V' && s[i-1]=='I') || (s[i]=='X' && s[i-1]=='I') || (s[i]=='L' && s[i-1]=='X') || (s[i]=='C' && s[i-1]=='X') || (s[i]=='D' && s[i-1]=='C') ||(s[i]=='M' && s[i-1]=='C')){
                    num=num-2*r[s[i-1]];//cancels the earlier +r[s[i-1]] which was added in num and then subtracts r[s[i-1]] from r[s[i]]
                }
            }
           }
           return num;
    }
};