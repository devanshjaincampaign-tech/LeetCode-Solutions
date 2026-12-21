class Solution {
public:
    bool checkValidString(string s) {
        stack<int>lstack;
        stack<int>sstack;

        for(int i=0;i<s.size();i++){
            if(s[i]=='('){
                lstack.push(i);
            }
            else if(s[i]=='*'){
                sstack.push(i);
            }
            else{
                if(!lstack.empty()){
                    lstack.pop();
                }else if(!sstack.empty()){
                    sstack.pop();
                }else{
                    return false;
                }
            }
        }
        while(!lstack.empty() && !sstack.empty()){
            if(lstack.top() > sstack.top()){
                return false;
            }
            lstack.pop();
            sstack.pop();
        }

        return lstack.empty();
    }
};