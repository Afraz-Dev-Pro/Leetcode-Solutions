class Solution {
public:
    bool isPalindrome(string s) {
        string Clean;
    for(int i = 0; i < s.size(); i++) {
        if(isalnum(s[i])){
            Clean.push_back(tolower(s[i]));
            
        }
    }
    int left = 0;
    int right = Clean.size() - 1;

    while (left < right) {
        if (Clean[left] != Clean[right]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
};

};