// class Solution {
// public:
//     int findShortestSubArray(vector<int>& nums) {
//        unordered_map<int,int>hs;
//        for(int i=0;i<nums.size();i++){
//         hs[nums[i]]++;
//        }
//        int max =INT_MIN;
//        int digit=-1;
//        for(auto it : hs){
//     if(it.second>max){
//         max=it.second;
//         digit=it.first;
//     }
//        }
//        int first=-1;
//        int last=-1;

//        for(int i=0;i<nums.size();i++){
//         if(nums[i]==digit){
//             first=i;
//         }
        
//        }
//        for(int i=nums.size()-1;i>0;i--){
//         if(nums[i]==digit){
//             last=i;
//         }
        
//        }
//        return last-first+1;

//     }
// };


class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {

        unordered_map<int, int> freq;
        unordered_map<int, int> first;
        unordered_map<int, int> last;

        for(int i = 0; i < nums.size(); i++) {

            int x = nums[i];

            freq[x]++;

            if(first.find(x) == first.end()) {
                first[x] = i;
            }

            last[x] = i;
        }

        int degree = 0;
        int ans = nums.size();

        for(auto it : freq) {

            int num = it.first;
            int count = it.second;

            if(count > degree) {
                degree = count;
                ans = last[num] - first[num] + 1;
            }
            else if(count == degree) {
                ans = min(ans, last[num] - first[num] + 1);
            }
        }

        return ans;
    }
};
