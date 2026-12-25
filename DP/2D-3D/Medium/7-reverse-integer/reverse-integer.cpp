class Solution {
public:
    int reverse(int x) {
        string s = to_string(x);
        int size = s.size();
        string nw_s = "";

        for (int i = size - 1; i >= 0; i--) {
            if (s[i] == '-') continue;
            nw_s += s[i];
        }

        string limit = x < 0 ? "2147483648" : "2147483647";

        if (nw_s.size() == 10 && nw_s > limit)
            return 0;

        if (x < 0) nw_s = '-' + nw_s;

        return stoi(nw_s);
    }
};