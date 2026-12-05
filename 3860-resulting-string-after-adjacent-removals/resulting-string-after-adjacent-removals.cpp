class Solution {
public:
    string resultingString(string s) {
        int poz = 1;
        bool ok = true;
        while (ok) {
            ok = false;
            if (poz == 0) {
                poz = 1;
            }
            for (int i = poz - 1; i < (int)s.size() - 1; i++) {
                int diff = abs(s[i] - s[i + 1]);
                if (diff == 1 || diff == 25) {
                    poz = i;
                    ok = true;
                    break;
                }
            }
            if (ok) {
                s.erase(poz, 2);
            }
        }
        return s;
    }
};