class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_map<int, int> freq {};
        for (const auto& ele : nums) 
        {
            ++freq[ele];
            if (freq[ele] > 1) return true;
        }   
        return false;

    }
};