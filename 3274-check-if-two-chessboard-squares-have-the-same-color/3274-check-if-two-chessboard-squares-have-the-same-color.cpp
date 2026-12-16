class Solution {
public:
    bool checkTwoChessboards(string coordinate1, string coordinate2) {
        if (coordinate1[0] % 2 == coordinate2[0] % 2 &&
            coordinate1[1] % 2 == coordinate2[1] % 2)
            return true;
        if (coordinate1[0] % 2 != coordinate2[0] % 2 &&
            coordinate1[1] % 2 != coordinate2[1] % 2)
            return true;
        return false;
    }
};