class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int max=INT_MIN;
        int maxIndex=0;
        int secondMax=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>max){
                max=nums[i];
                maxIndex=i;
            }
        }
        for(int i=0;i<nums.size();i++){
            if(nums[i]<max && nums[i]>secondMax){
                secondMax=nums[i];
            }
        }
        if((2*secondMax)<=max){
            return maxIndex;
        }
        return -1;
    }
};