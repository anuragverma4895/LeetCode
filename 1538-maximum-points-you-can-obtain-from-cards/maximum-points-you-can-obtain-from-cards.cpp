
class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        int total = 0;

        for(int i = 0; i < n; i++) {
            total += cardPoints[i];
        }

        int window = n - k;
        int sum = 0;

        for(int i = 0; i < window; i++) {
            sum += cardPoints[i];
        }

        int mini = sum;

        for(int i = window; i < n; i++) {
            sum += cardPoints[i];
            sum -= cardPoints[i - window];

            mini = min(mini, sum);
        }

        return total - mini;
    }
};
