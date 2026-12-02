
class Solution {
public:

    vector<int> parent, size;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {

        a = find(a);
        b = find(b);

        if (a == b)
            return;

        if (size[a] < size[b])
            swap(a, b);

        parent[b] = a;
        size[a] += size[b];
    }

    string smallestStringWithSwaps(
        string s,
        vector<vector<int>>& pairs
    ) {

        int n = s.size();

        parent.resize(n);
        size.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }
        unordered_map<int, vector<int>> groups;

        for (int i = 0; i < n; i++) {
            int root = find(i);
            groups[root].push_back(i);
        }

        for (auto &group : groups) {

            vector<int>& indices = group.second;

            string chars = "";

            for (int idx : indices)
                chars += s[idx];

            sort(chars.begin(), chars.end());

            sort(indices.begin(), indices.end());

            for (int i = 0; i < indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }

        return s;
    }
};
