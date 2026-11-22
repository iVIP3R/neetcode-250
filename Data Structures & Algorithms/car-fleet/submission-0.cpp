class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, double>> arr(n);

        for (int i = 0; i < n; i++) {
            arr[i] = {
                position[i],
                (double)(target - position[i]) / speed[i]
            };
        }

        sort(arr.begin(), arr.end(), [](const auto& a, const auto& b) {
            return a.first > b.first;
        });

        stack<double> st;

        for (int i = 0; i < n; i++) {
            if (!st.empty() && arr[i].second <= st.top())
                continue;

            st.push(arr[i].second);
        }

        return st.size();
    }
};