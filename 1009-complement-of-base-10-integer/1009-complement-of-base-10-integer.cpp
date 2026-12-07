class Solution {
public:
    int bitwiseComplement(int n) {
        if (n == 0) return 1;
        
        long mask = 1;
        while (mask <= n) {
            mask = mask * 2;
        }
        mask = mask - 1;
        
        return n ^ mask;
    }
};
