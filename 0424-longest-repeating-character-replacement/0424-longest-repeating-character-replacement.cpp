class Solution {
public:
    int characterReplacement(string s, int k) {
      int maxLen = 0;
        int maxFreq = 0;
        int l = 0, r = 0; 
        int hash[26] = {0};  
        while (r < s.size()) {

            hash[s[r] - 'A']++;

            maxFreq = max(maxFreq, hash[s[r] - 'A']); 
            
            while ((r - l + 1) - maxFreq > k) {
                
                hash[s[l] - 'A']--;  
                
                // Recalculate maxFreq for current window
                maxFreq = 0;
                for (int i = 0; i < 26; ++i) {
                    maxFreq = max(maxFreq, hash[i]);
                }
                
                // Move left pointer forward
                l++; 
                
                
            }
            
            /* Update maxLen with the length 
            of the current valid substring*/
            maxLen = max(maxLen, r - l + 1);
            
            // Move right pointer forward to expand the window
            r++;
        }
 
        /* Return the maximum length of substring
        with at most k characters replaced*/
        return maxLen;
    }
};