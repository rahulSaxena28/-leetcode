class Solution {
public:
    int binSearch(int l, int r) {

        if (l >= r) return l;

        int mid = l + (r-l)/2;

        if (isBadVersion(mid)) {
            return binSearch(l, mid);
        }
        else {
            return binSearch(mid+1, r);
        }
    }

    int firstBadVersion(int n) {
        return binSearch(1, n);
    }
};