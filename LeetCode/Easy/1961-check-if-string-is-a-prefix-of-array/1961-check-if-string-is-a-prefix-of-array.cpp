class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=words.size();
        int k=0;
        string str="";
        while(k<n){
            str+=words[k];
            if(str==s){
                return true;
            }
            k++;
        }
        return false;
    }
};