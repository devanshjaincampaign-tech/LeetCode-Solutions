class Solution {
private:
    void backtrack(int index, string digits, string&current,vector<string>&mapping, vector<string>&ans){
        if(index==digits.size()){
            ans.push_back(current);
            return;
        }

        string letters=mapping[digits[index]-'0'];
        for(char letter: letters){
            current.push_back(letter);
            backtrack(index+1,digits,current,mapping,ans);
            current.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
        vector<string> mapping = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        vector<string>ans;
        string current;
        backtrack(0,digits,current,mapping,ans);
        return ans;
    }
};