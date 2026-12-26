class Solution {
public:
    int maxScore(vector<int>& nums, int k) {
/*
     int n= cardPoints.size();
    int st=0;
    int end=n-1;
    int score=0;
    
    for(int i=0;i<k;i++){  
        if(cardPoints[st]==cardPoints[end]){
            score+=cardPoints[st];
            if( st<n-1 && end>0 && cardPoints[st+1]>cardPoints[end-1]){
            st++;
            } else if(st<n-1 && end>0 && cardPoints[st+1]<cardPoints[end-1]){
                end--;
            }else{
                st++;
                end--;
            }
        } else {
        int curr=max(cardPoints[st],cardPoints[end]);
        score+=curr;
        if(curr==cardPoints[st]){
            st++;
        } else if(curr==cardPoints[end]){
            end--;
        }
        }
        }
    
    return score;
*/   
    
    int n=nums.size();
    long long leftsum=0;
    long long rightsum=0;
    for(int i=0;i<k;i++){
        leftsum+=nums[i];
    }
     long long maxSum=leftsum;
    for(int i=0;i<k;i++){
        leftsum-=nums[k-1-i];//basically removing the middle elements from sum  and adding the right end elements
        rightsum+=nums[n-1-i];
        maxSum= max(maxSum,leftsum+rightsum);
    }
    return maxSum;
    }
};