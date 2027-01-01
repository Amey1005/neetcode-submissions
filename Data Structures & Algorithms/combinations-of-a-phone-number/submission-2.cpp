class Solution {
public:
    vector<string> res;
    string mp[10] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};

    void backtrack(string& digits, int i, string& curr) {
        if (i==digits.size()) {
            res.push_back(curr);
            return;
        }
        string letters = mp[digits[i] - '0'];
        for (char ch : letters) {

            curr.push_back(ch);
            backtrack(digits, i+1, curr);
            curr.pop_back();

            
        }
    }

    vector<string> letterCombinations(string digits) {
        if (digits.empty()) 
        return {};
        string curr = "";
        backtrack(digits, 0, curr);
        return res;
    }
};