class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int, int> ump;
        for(int num : nums)
            ump[num]++;
        
        for(auto [key, value] : ump){
            if(value > 1)
                return true;
        }
        return false;
    }
};