class Solution {
private:
    bool ispallindrome(string s,int start,int end){
        while(start<end){
            if(s[start]!=s[end]){
                return false;
            }
            start++;
            end--;
        }
        return true;
    }

    void backtrack(int ind, string s, vector<string>&curr, vector<vector<string>>&finalans){
        if(ind==s.size()){
            finalans.push_back(curr);
            return;
        }
        for(int end=ind;end<s.size();end++){
            if(ispallindrome(s,ind,end)){
                curr.push_back(s.substr(ind,end-ind+1));
                backtrack(end+1,s,curr,finalans);
                curr.pop_back();
            }
        }

    }
public:
    vector<vector<string>> partition(string s) {
        vector<string>current;
        vector<vector<string>>finalans;
        backtrack(0,s,current,finalans);
        return finalans;
    }
};