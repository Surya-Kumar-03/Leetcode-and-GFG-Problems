class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groupedAnagrams;

        for (string& str : strs) {
            vector<int> charFreq(26, 0);

            for (char ch : str) {
                charFreq[ch - 'a']++;
            }

            string anagramKey = "";
            for (int charItr = 0; charItr < 26; charItr++) {
                if (charFreq[charItr] > 0) {
                    anagramKey += (static_cast<char>(charItr + 'a') + to_string(charFreq[charItr]));
                }
            }

            groupedAnagrams[anagramKey].push_back(str);
        }

        vector<vector<string>> ans;
        for (auto& groupedAnagram : groupedAnagrams) {
            ans.push_back(groupedAnagram.second);
        }

        return ans;
    }
};