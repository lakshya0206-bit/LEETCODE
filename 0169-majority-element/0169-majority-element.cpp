class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = 0;
        int count = 0;

        for (int x : nums) {
            if (count == 0) {
                candidate = x; // Naya candidate select kiya
            }
            if (x == candidate) {
                count++;       // Same element mile toh vote badhao
            } else {
                count--;       // Alag element mile toh vote cancel karo
            }
        }
        return candidate;
    }
};
 