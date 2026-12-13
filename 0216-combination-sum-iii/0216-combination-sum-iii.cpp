
class Solution {
public:

    void findCombination(int ind, int k, int target,
                         vector<int>& arr,
                         vector<vector<int>>& ans,
                         vector<int>& ds) {

       
        if(k == 0) {
            if(target == 0) {
                ans.push_back(ds);
            }
            return;
        }

        if(ind == arr.size()) {
            return;
        }

        // Pick the element
        if(arr[ind] <= target) {

            ds.push_back(arr[ind]);

            findCombination(ind + 1, k - 1,
                            target - arr[ind],
                            arr, ans, ds);

            ds.pop_back();
        }

        // Not Pick the element
        findCombination(ind + 1, k, target,
                        arr, ans, ds);
    }

    vector<vector<int>> combinationSum3(int k, int n) {

        vector<int> arr = {1,2,3,4,5,6,7,8,9};

        vector<vector<int>> ans;
        vector<int> ds;

        findCombination(0, k, n, arr, ans, ds);

        return ans;
    }
};
