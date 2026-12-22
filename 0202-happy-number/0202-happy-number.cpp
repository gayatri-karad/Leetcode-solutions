class Solution {
public:
    bool isHappy(int n) {
        unordered_set<int>s;
   while (n>0){
    s.insert(n);
     int num=0;
     while(n>0){
        int dig= n%10;
        num+=dig*dig;
        n=n/10;
    } 
     if(num==1){
            return true;
        } else {
            n=num;
        }
     if(s.find(n)!=s.end())break;
   }
   return false;
    }
};