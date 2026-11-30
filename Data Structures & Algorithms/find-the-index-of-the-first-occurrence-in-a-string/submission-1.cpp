class Solution {
public:
    int strStr(string haystack, string needle) {
        char n = needle[0];
        for(int i = 0; i < haystack.size() - needle.size()+1 ; i++){
            bool found = true;
            for(int j = 0; j < needle.size(); j++){
                if(i+j>=haystack.size() || needle[j] != haystack[i+j]){
                    found = false;
                    break;
                }
            }
            if(found) return i;
        }
        return -1;
    }
};