class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        for(char c:s){
            if(st.empty()){
                st.push(c);
            }
            else{
                if(c=='a' && st.top()=='z'){
                    st.pop();
                }
                else if(c=='z' && st.top()=='a'){
                    st.pop();
                }
                else if(st.top()==c+1 || st.top()==c-1){
                    st.pop();
                }
                else{
                    st.push(c);
                }
            }
        }
        string ans="";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};