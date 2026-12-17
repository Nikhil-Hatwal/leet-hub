class Solution {
public:
    int maxScore(vector<int>& cardScore, int k) {
 int lsum=0;
        int rsum=0;
        int maxsum=0;
        for(int i=0;i<k;i++){
            lsum+=cardScore[i];
            maxsum=lsum;
        }
        int rindex=cardScore.size()-1;
        for(int j=k-1;j>=0;j--){
            lsum=lsum-cardScore[j];
            rsum+=cardScore[rindex];
            maxsum=max(maxsum,lsum+rsum);
            rindex--;
        }
        return maxsum;
    }
};