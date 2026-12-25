class Solution {
public:
    int finalPositionOfSnake(int n, vector<string>& commands) {
        int p = 0, q = 0;
        for (auto& t : commands) {
            if (t == "RIGHT") {
                p++;
            } else if (t == "LEFT") {
                p--;
            } else if (t == "UP") {
                q--;
            } else {
                q++;
            }
        }
        return (q * n) + p;
    }
};