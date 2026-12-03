class Solution {
public:
    int heightChecker(vector<int>& heights) {
        vector<int> exp = heights;
        std::sort(heights.begin(),heights.end());

        int x=0;
        for(int i = 0 ; i < heights.size();i++){
            if(exp[i] != heights[i]) x++;
        }
        return x;
    }
};