class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>um;
        for(int i=0;i<bulbs.size();i++){
            um[bulbs[i]]++;
        }
        vector<int>arr;
        for(auto &it:um){
            if(it.second%2!=0){
                arr.push_back(it.first);
            }
        }
        sort(arr.begin(),arr.end());
        return arr;
    }
};
