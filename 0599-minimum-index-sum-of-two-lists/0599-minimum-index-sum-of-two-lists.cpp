class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        vector<string>vc;
        int sum=INT_MAX;
       for(int i=0;i<list1.size();i++){
         for(int j=0;j<list2.size();j++){
        if(list1[i]==list2[j] && (i+j)<sum){
            sum =i+j;
            vc.clear();
            vc.push_back(list1[i]);
        } else if(list1[i]==list2[j] && (i+j)==sum){
            vc.push_back(list1[i]);
        } else{
            continue;
        }
       } 
       } 
       return vc;
    }
};