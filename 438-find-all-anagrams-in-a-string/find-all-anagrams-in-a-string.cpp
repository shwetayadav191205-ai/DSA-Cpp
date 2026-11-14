
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ans;

        int n = s.length();
        int m = p.length();

        if (m > n) return ans;

        vector<int> a(26, 0), b(26, 0);

       
        for (int i = 0; i < m; i++) {
            a[p[i] - 'a']++;
            b[s[i] - 'a']++;
        }

        
        if (a == b) {
            ans.push_back(0);
        }

        
        for (int i = m; i < n; i++) {

            b[s[i] - 'a']++;     
            b[s[i - m] - 'a']--;   

            if (a == b) {
                ans.push_back(i - m + 1);
            }
        }

        return ans;
    }
};
