class Solution {
public:
    void solve(int idx, string &digits, string &temp,
               vector<string> &ans, vector<string> &mp) {

        if(idx == digits.size()) {
            ans.push_back(temp);
            return;
        }

        string letters = mp[digits[idx] - '0'];

        for(int i = 0; i < letters.size(); i++) {

            temp.push_back(letters[i]);

            solve(idx + 1, digits, temp, ans, mp);

            temp.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        vector<string> ans;

        if(digits.empty())
            return ans;

        vector<string> mp = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        string temp = "";

        solve(0, digits, temp, ans, mp);

        return ans;
    }
};