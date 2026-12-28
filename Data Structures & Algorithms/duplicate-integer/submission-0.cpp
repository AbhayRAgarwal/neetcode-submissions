class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::map<int, int> freq {};
        for (const auto& ele : nums) 
        {
            ++freq[ele];
        }   

        for (const auto& p : freq)
        {
            if (p.second > 1) return true;
        }
        return false;
    }
};