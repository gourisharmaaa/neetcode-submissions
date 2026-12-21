class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int w1 = word1.size();
        int w2 = word2.size();
        int i = 0 , j = 0;
        string ans;

        while((i < w1) || (j < w2))
        {
            if(i < w1 && j < w2)
            {
                ans += word1[i];
                ans += word2[j];
                i++;
                j++;
            }

            if(i < w1 && j >= w2)
            {
                ans += word1[i];
                i++;
            }

            if(j < w2 && i >= w1)
            {
                ans += word2[j];
                j++;
            }
        }
        return ans;
    }
};