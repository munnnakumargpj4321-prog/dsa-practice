class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        string temp="";
        for(int i=0;i<s.size();i++){
           if(!st.empty() && (abs(st.top()-s[i]) == 1 ||
                (s[i] == 'a' && st.top() == 'z') ||
                (s[i] == 'z' && st.top() == 'a'))){
                st.pop();
            }else{
                st.push(s[i]);
            }
        }
        while(!st.empty()){
            temp.push_back(st.top());
            st.pop();
        }
        reverse(temp.begin(),temp.end());
        return temp;
        
    }
};