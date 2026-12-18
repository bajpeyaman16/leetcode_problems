class Solution {
public:
    bool wordPattern(string pattern, string s) {

        unordered_map<char, string> charToWord;
        unordered_map<string, char> wordToChar;

        stringstream ss(s);
        vector<string> words;
        string word;

        // Split string into words
        while (ss >> word) {
            words.push_back(word);
        }

        // Check lengths
        if (pattern.length() != words.size()) {
            return false;
        }

        // Check mapping
        for (int i = 0; i < pattern.length(); i++) {

            char ch = pattern[i];
            string w = words[i];

            // Check character mapping
            if (charToWord.count(ch)) {
                if (charToWord[ch] != w) {
                    return false;
                }
            }

            // Check word mapping
            if (wordToChar.count(w)) {
                if (wordToChar[w] != ch) {
                    return false;
                }
            }

            // Create mappings
            charToWord[ch] = w;
            wordToChar[w] = ch;
        }

        return true;
    }
};
