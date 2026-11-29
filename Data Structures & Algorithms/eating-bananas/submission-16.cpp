class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());
        int smallestK = right;

        while (left <= right) {
            int k = left + (right - left) / 2;
            int total = 0;

            for (int pile : piles) {
                total += (pile + k - 1) / k;  // ceil(pile / k)
            }

            if (total <= h) {
                smallestK = k;       // candidate, try smaller k
                right = k - 1;
            } else {
                left = k + 1;        // need a faster eating speed
            }
        }

        return smallestK;
    }
};
