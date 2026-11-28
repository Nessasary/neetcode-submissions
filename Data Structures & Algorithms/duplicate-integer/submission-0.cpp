class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::set<int> found;
        for (auto a : nums)
        {
            auto result = found.insert(a);
            if (!result.second)
                return true;
        }
        return false;
    }
};