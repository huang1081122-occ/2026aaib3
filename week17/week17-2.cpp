//week17-2.cpp (付費隱藏的) 學習計畫 tricky第一題
//Leetcode 859. Buddy Strings 剛好挑兩個字母交換一次,就相同
class Solution {
public:
    bool buddyStrings(string s, string goal) {
        if (s.length() !=goal.length()) return false; //長度不同
        //規則一:使用的字母都相同 (只要有不同就失敗)
        int H1[26] = {}, H2[26] = {};//收集的桶子,一開始都是零
        for (char c : s) H1[c-'a']++;//統計字串s的字母
        for (char c : goal) H2[c-'a']++;//統計另一個字串的字母
        bool repeat = false;//一開始沒有重複的字母
        for (int i=0; i<26; i++){//逐字母的數量比對
            if (H1[i] != H2[i]) return false;//字母數量不同,就失敗
            if (H1[i] > 1) repeat = true;//有重複的字母,規則二要用
        }
        //規則二:字串完全相同,剛好字串有重複的字母
        if (s == goal && repeat==true) return true;//成功
        //規則三:使用字母都相同,而且剛好有兩格不一樣
        int diff = 0;//有幾格不一樣
        for (int i=0; i<s.length();i++){
            if (s[i] !=goal[i]) diff++;
        }
        return diff==2;
    }
};
