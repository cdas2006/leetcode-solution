
class Solution {
public:
    bool isPossible(vector<int>& target) {

        priority_queue<long long> p;
        long long sum = 0;

        for (int i = 0; i < target.size(); i++) {
            p.push(target[i]);
            sum += target[i];
        }

        while (p.top() != 1) {

            long long maxEle = p.top();
            p.pop();

            long long remSum = sum - maxEle;

            if (remSum <= 0 || remSum >= maxEle)
                return false;

            long long Ele = maxEle % remSum;

            if (Ele == 0) {
                return remSum == 1;
            }

            sum = remSum + Ele;
            p.push(Ele);
        }

        return true;
    }
};
