class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        if(n == 0)
        {
            return 0;
        }
        int maxlen = 0;
        int l = 0 , r = 0;
        string ans;

        while(r < n)
        {
            if(ans.find(s[r]) != string::npos)
            {
                ans.erase(0 , 1);
                l++;
            }
            else
            {
                ans += s[r];
                r++;
            }

            maxlen = max((int)ans.size() , maxlen);
        }
        return maxlen;
    }
};
