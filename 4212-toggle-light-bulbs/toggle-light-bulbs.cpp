class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int arr[101] = {};

        for (int x : bulbs) {
            arr[x] ^= 1;
        }

        vector<int> ans;

        for (int i = 1; i <= 100; i++) {
            if (arr[i]) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};