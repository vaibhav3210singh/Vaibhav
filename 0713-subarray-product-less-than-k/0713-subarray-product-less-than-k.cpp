class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int n= nums.size();
        int  count = 0;
       for(int i =0;i<n;i++){
         int product =1;
        for(int j =i;j<n;j++){
         product=product*nums[j];
        if(i==j && product < k){
            count ++;
        } else if(product<k){
            count++;
        } else if(product>k){
            break;
        }
       } 
       } 
       return count;
    }
};