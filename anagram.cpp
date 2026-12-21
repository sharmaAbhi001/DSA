class Solution {
public:
    bool isAnagram(string s, string t) {

        // Anagrams must have the same length
        if (s.size() != t.size()) return false;

        // Store the frequency of each character
        unordered_map<char, int> mp;

        // Count character frequencies in string s
        for (int i = 0; i < s.size(); i++) {
            mp[s[i]]++;
        }

        // Check each character of string t
        for (int j = 0; j < t.size(); j++) {

            // Check if the character exists in the map
            if (mp.find(t[j]) != mp.end()) {

                // Decrease its frequency
                mp[t[j]]--;

                // Remove the character if its frequency becomes zero
                if (mp[t[j]] == 0) {
                    mp.erase(t[j]);
                }

            } else {
                // Character is missing or its frequency is exhausted
                return false;
            }
        }

        // All characters and their frequencies match
        return true;
    }
};
