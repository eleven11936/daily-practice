思路
新建数组res, 将nums里的数字一个个搬运过来
解题过程
res.push_back(nums[i])
复杂度
时间复杂度 :
𝑂(𝑛)
﻿﻿
空间复杂度 :
𝑂(𝑛)
﻿﻿
Code
C++
class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int>res;
        for (int i = 0; i < n; i++) {
            res.push_back(nums[i]);
            res.push_back(nums[i + n]);
        }return res;
    }

};