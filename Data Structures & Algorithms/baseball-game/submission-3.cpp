class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        for(string s: operations){
            if(s == "+" || s == "C" || s == "D"){
                if(s == "+"){
                    int b = st.top(); st.pop();
                    int a = st.top();
                    st.push(b);
                    st.push(a+b);
                }
                else if(s == "C")st.pop();
                else{
                    int a = st.top();
                    st.push(2*a);
                }
            }
            else{
                st.push(stoi(s));
            }
        }
        int sum = 0;
        while(!st.empty()){
            sum += st.top();
            st.pop();
        }
        return sum;
    }
};