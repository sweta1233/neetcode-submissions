class Solution {
public:

    string encode(vector<string>& strs) {
        string s = "";

        for (string word : strs) {
            s += to_string(word.size()) + "#" + word;
        }

        return s;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        int i = 0;

        while (i < s.size()) {

            int j = i;

            // # tak length find karo
            while (s[j] != '#') {
                j++;
            }

            // String ki length nikalo
            int len = stoi(s.substr(i, j - i));

            // Original word extract karo
            string word = s.substr(j + 1, len);

            ans.push_back(word);

            // Next word par jao
            i = j + 1 + len;
        }

        return ans;
    }
};