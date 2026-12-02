class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> s;
        for(auto& operation : operations){
            if(operation == "+"){
                int x = s[s.size()-1];
                int y = s[s.size()-2];
                s.push_back(x+y);
            } else if(operation == "D"){
                s.push_back(s.back() * 2);
            } else if(operation == "C"){
                s.pop_back();
            } else {
                s.push_back(std::stoi(operation));
            }
        }
        return std::accumulate(s.begin(),s.end(),0);
    }
};