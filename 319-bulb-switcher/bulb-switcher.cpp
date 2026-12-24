class Solution {
public:
    int bulbSwitch(int n) {
        if(n == 0){
            return 0;
        }
        int cnt = 1;
        for(int i=2;i*i<=n;i++){
            cnt++;
        }
        return cnt;
    }
};