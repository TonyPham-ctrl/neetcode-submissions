class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int pointerA = 0;
        int pointerB = numbers.size() - 1;

        while (pointerA < pointerB) {
            int sum = numbers[pointerA] + numbers[pointerB];

            if (sum == target) {
                return {pointerA + 1, pointerB + 1}; // Since the problem assumes 1-based index.
            } else if (sum < target) {
                pointerA++;
            } else {
                pointerB--;
            }
        }

        return {}; // Return an empty vector if no solution is found.
    }
};
