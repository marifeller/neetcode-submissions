class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int product = 1;
        int productNoZero = 1;
        int zeroCount = 0;

        for (const int& n : nums) {
            if (n == 1) continue;

            if (n == 0) {
                product = 0;
                zeroCount++;
                
                if (zeroCount > 1) {
                    vector<int> out(nums.size(), 0);
                    return out;
                }

                continue;
            }

            productNoZero *= n;
        }

        if (product != 0) product = productNoZero;

        vector<int> out;

        for (const int& n : nums) {
            int p;
            
            if (product == 0 && n != 0) {
                p = 0;
            }
            else if (n == 0) {
                p = productNoZero;
            }
            else {
                p = product / n;
            }

            out.push_back(p);
        }

        return out;
    }
};
