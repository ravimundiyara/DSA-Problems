class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n=nums.size();
        int low = 0, high = nums.size() - 1;

        while (low <= high) {
            int guess = low + (high - low) / 2;

            if (nums[guess] == target)
                return guess;
            
            if(nums[guess]>nums[n-1]){  //part1 check krega
                if(nums[guess]<target){
                    low=guess+1;       //right jyega
                }
                else{
                    if(nums[0]>target){
                        low=guess+1;    //right jyega
                    }else{
                        high=guess-1; //left
                    }
                    continue;
                }
            }
            else{    //part2
                if(nums[guess]>target){
                    high=guess-1;
                }
                else{
                    if(nums[n-1]<target){
                        high=guess-1;
                    }
                    else{
                        low=guess+1; 
                    }
                }
            } 
             
        }

        return -1;
    }
};