class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int lsum=0;
        int rsum=0;
        int maxsum=0;
        for(int i=0;i<k;i++){
            lsum+=cardPoints[i];
            maxsum=lsum;
        }
        int rindex=cardPoints.size()-1;
        for(int j=k-1;j>=0;j--){
            lsum=lsum-cardPoints[j];
            rsum+=cardPoints[rindex];
            maxsum=max(maxsum,lsum+rsum);
            rindex--;
        }
        return maxsum;
    }
};