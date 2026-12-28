class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> s {};
        s.reserve(nums.size());
        for (const auto& ele : nums) 
        {
            if (!s.insert(ele).second) 
                return true;
        }   
        return false;

    }
};