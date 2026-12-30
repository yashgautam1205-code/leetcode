class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> m;
        string ans;
        for (string s : arr)
            m[s]++;
        for (string s : arr) {
            if (m[s] == 1 && k > 0) {
                ans = s;
                k--;
            }
        }
        return (k == 0) ? ans : "";
    }
};