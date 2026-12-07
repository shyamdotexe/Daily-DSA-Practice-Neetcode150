class Solution {
public:
    bool isPalindrome(string s) {
        vector<char>arr;
        for(char c: s){
            if(isalnum(c))
                arr.push_back(tolower(c));
        }
        int n = arr.size();
        int j = n-1;
        int i = 0;
        while(i < j){
            if(arr[j] != arr[i])
                return false;
            i++;
            j--;
        }

        return true;
    }
};