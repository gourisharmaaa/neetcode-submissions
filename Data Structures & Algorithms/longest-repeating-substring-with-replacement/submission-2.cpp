class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        int l = 0;
        int maxlen = 0;
        int maxfreq = 0;

        vector<int>freq(26 , 0);

        for(int r = 0; r < n; r++)
        {
            freq[s[r] - 'A']++;
            maxfreq = max(maxfreq , freq[s[r] - 'A']);

            int window = r - l + 1;

            if(window - maxfreq > k)
            {
                freq[s[l] - 'A']--;
                l++;
            }

            maxlen = max(maxlen , r - l + 1);
        }
        return maxlen;
    }
};
