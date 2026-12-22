class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        // Store unique characters of the current window
        set<char> board;

        // Initialize left and right window pointers
        int low = 0;
        int high = 0;

        // Store the maximum substring length
        int length = 0;

        while (high < s.size()) {

            // Shrink the window until the duplicate is removed
            while (board.contains(s[high])) {

                // Remove the leftmost character
                board.erase(s[low]);

                // Move the left pointer forward
                low++;
            }

            // Insert the current character into the window
            board.insert(s[high]);

            // Update the maximum window length
            length = max(length, high - low + 1);

            // Expand the window
            high++;
        }

        return length;
    }
};

// 2nd answer for the same 

class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        // Track whether a character exists in the current window
        vector<bool> count(256, 0);

        // Initialize window pointers and maximum length
        int first = 0, second = 0, leng = 0;

        while (second < s.size()) {

            // Shrink the window if a duplicate character exists
            while (count[s[second]]) {

                // Mark the leftmost character as absent
                count[s[first]] = 0;

                // Move the left pointer forward
                first++;
            }

            // Mark the current character as present
            count[s[second]] = 1;

            // Update the maximum substring length
            leng = max(leng, second - first + 1);

            // Expand the window
            second++;
        }

        return leng;
    }
};
