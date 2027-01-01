class Solution {
public:
    vector<int> kthSmallestPrimeFraction(vector<int>& arr, int k) {
     vector<double>vec;
     vector<int>vec1;
     int n =arr.size()-1;
     for(int i=n;i>=0;i--){
        for(int j=i-1;j>=0;j--){
      double fraction = (double)arr[j] / arr[i];

                vec.push_back(fraction);
        }
     } 
     sort(vec.begin(),vec.end());
     double res = vec[k-1]; 
      for(int i=n;i>=0;i--){
        for(int j=i-1;j>=0;j--){
            double fraction = (double)arr[j] / arr[i];
      if(fraction==res){
        vec1.push_back(arr[j]);
        vec1.push_back(arr[i]);
        break;
      }
        }
     }
     return vec1; 
    }
};