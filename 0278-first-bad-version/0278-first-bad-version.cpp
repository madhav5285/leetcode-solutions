// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int cur=n;
        int prev=n;
        while(isBadVersion(cur)){
            {
                prev=cur;
                cur--;
            }
        }
        return prev;
    }
};