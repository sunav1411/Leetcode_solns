class Solution {
public:
    string reversePrefix(string word, char ch) {
        int n = word.size();
        string res = "";
        int j = 0;

        while (j < n && word[j] != ch) {
            j++;
        }

        if (j == n) return word;

        res = word.substr(0, j + 1);
        reverse(res.begin(), res.end());

        j++;

        while (j < n) {
            res.push_back(word[j]);
            j++;  
        }

        return res;
    }
};