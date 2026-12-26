
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<pair<int,int>> v(n);

        for(int i = 0; i < n; i++){
            v[i].second = i;
            v[i].first = nums[i];
        }

        sort(v.begin(), v.end());

        for(int i = 0; i < n; i++){
            int x = target - v[i].first;

            int ind = lower_bound(v.begin(), v.end(), make_pair(x,0)) - v.begin();

            if(ind < n && v[ind].first == x && ind != i){
                return {min(v[i].second, v[ind].second),max(v[i].second, v[ind].second)};
            }
        }

        return {-1};
    }
};
