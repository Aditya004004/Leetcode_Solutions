class Solution {
public:
    vector<int> beautifulArray(int n) {
        vector<int> a = {1};
        while (a.size() < n) {
            vector<int> b;
            for (int x : a) if (2*x-1 <= n) b.push_back(2*x-1);
            for (int x : a) if (2*x <= n) b.push_back(2*x);
            a = b;
        }
        return a;
    }
};