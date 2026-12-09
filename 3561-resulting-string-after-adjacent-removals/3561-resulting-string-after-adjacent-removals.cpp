class Solution {
public:
    string resultingString(string s) {
        string ans="";
        stack<char>st;
        st.push(s[0]);
        for(int i=1;i<s.size();i++){
            
            if( !st.empty() &&  (st.top() -'a' == (s[i]-'a')+1 || st.top() -'a' == (s[i]-'a')-1))st.pop();
            else if(!st.empty()&&st.top()=='a' && s[i]=='z'){
                st.pop();
            }
            else if(!st.empty()&&st.top()=='z' && s[i]=='a')st.pop();
            else st.push(s[i]);
        }
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};