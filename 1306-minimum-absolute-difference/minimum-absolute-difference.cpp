class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int mn=INT_MAX,n=arr.size();
        for(int i=1;i<n;i++){
            mn=min(mn,arr[i]-arr[i-1]);
        }
        vector<vector<int>> ans;
        for(int i=1;i<n;i++){
            if(arr[i]-arr[i-1]==mn){
                vector<int> e = {arr[i-1],arr[i]};
                ans.push_back(e);
            }
        }
        return ans;
    }
};