class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        unordered_map<int , int> freq;

        for(int i = 0;i<bulbs.size();i++){
            freq[bulbs[i]]++;
        }

        for(auto x: freq){
            if((x.second%2)== 1){
                ans.push_back(x.first);
            }
        }

        sort(ans.begin() , ans.end());

        return ans;
    }
};