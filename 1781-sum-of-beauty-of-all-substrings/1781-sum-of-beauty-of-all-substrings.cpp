class Solution {
public:
    int beautySum(string s) {
        int n=s.size();
        int totalb=0;
        for(int i=0;i<n;i++){
            int freq[26]={0};
            for(int j=i;j<n;j++){
                
                freq[s[j]-'a']++;
                int minfreq=INT_MAX;
                int maxfreq=INT_MIN;
                for(int k=0;k<26;k++){
                    if(freq[k]>0){
                   maxfreq=max(maxfreq,freq[k]);
                   minfreq=min(minfreq,freq[k]);
                   }
                }
                long long beauty=maxfreq-minfreq;
                totalb+=beauty;
            }
        }
        return totalb;
    }
};