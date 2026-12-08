class Solution {
public:
    void reverseString(vector<char>& s) {
        int Left = 0;
    int Right = s.size() - 1;

    while(Left < Right) {
        int Extra = s[Left];
        s[Left] = s[Right];
        s[Right] = Extra;
        Left++;
        Right--;

    }

    }
};