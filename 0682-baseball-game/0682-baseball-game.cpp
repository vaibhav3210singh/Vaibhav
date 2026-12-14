// class Solution {
// public:
//     int calPoints(vector<string>& operations) {
//         stack<int>st;
//        for(int i=0;i<operations.size();i++){
//        st.push(operations[i]);
//        if(st.top()=="C"){
//         st.pop();
//        } else  if(st.top()=="D"){
//         st.top()=st.top()*2;
//        }  else if(st.top()=="+"){
//         int element = st.pop();
//         int final=element*st.top();
//          st.push(operations[i]);
//          st.push(final);
         
//        }
//        }
//        int sum=0;
//        while(!st.empty()){
//        sum += st.top();
//        st.pop();
//        } 
//        return sum;
//     }
// };


class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;

        for (int i = 0; i < operations.size(); i++) {

            if (operations[i] == "C") {
                st.pop();
            }
            else if (operations[i] == "D") {
                st.push(st.top() * 2);
            }
            else if (operations[i] == "+") {
                int first = st.top();
                st.pop();

                int second = st.top();
                st.push(first);

                st.push(first + second);
            }
            else {
                st.push(stoi(operations[i]));
            }
        }

        int sum = 0;

        while (!st.empty()) {
            sum += st.top();
            st.pop();
        }

        return sum;
    }
};
