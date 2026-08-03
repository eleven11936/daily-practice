class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (!strs.size()) {
            return "";
        }
        string prefix = strs[0];
        int count = strs.size();
        for (int i = 1; i < count; i++) {
            prefix = longestCommonPrefix(prefix, strs[i]);
            if (!prefix.size()) {
                break;
            }
        }
        return prefix;
    }
    string longestCommonPrefix(const string& str1, const string& str2) {
        int length = min(str1.size(), str2.size());
        int index = 0;
        while (index < length && str1[index] == str2[index]) {
            index++;
        }
        return str1.substr(0, index);
    }
};
思路：
prefix(s1,s2……)=longest(longest(longestCommonPrefix(str1,str2),str3),str4)
首先写一个longestCommonPrefix(str1,str2)的函数，输出两个字符串的公共前缀，然后在原函数通过嵌套依次将更新的公共前缀与其他字符串对比，得到新的公共前缀，记得考虑没有公共前缀的情况。
时复0(s),s为总字符个数
空复0(1)