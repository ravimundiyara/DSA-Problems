class Solution {
public:
    long long solve(vector<int>& piles, int n, int speed){
        long long k=0;
        for(int i=0;i<n;i++){
            k+=piles[i]/speed;
            if(piles[i]%speed!=0){
                k++;
            }
        }
        return k;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int n=piles.size();
       int maxVal = *max_element(piles.begin(), piles.end());
        int low=1, high=maxVal;
        int res=-1;
        while(low<=high){
            int guess=low+(high-low)/2;
           long long hours= solve(piles,n,guess);
            
            if(hours>h){
                low=guess+1;
            }else{
                res=guess;
                high=guess-1;
            }
        }
        return res;
    }
};