class Solution {
public:
    int hammingDistance(int x, int y) {
      int c=x^y;
      string s;
      while(c>0){
       int rem=c%2;
       s.push_back('0'+rem);
       c=c/2;
      }  
      int count=0;
      for(int i=0;i<s.size();i++){
        if(s[i]=='1'){
            count++;
        }
      }
      return count;
    }
};