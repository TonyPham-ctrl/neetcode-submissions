class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> ds;
    
    TimeMap() {}

    void set(string key, string value, int timestamp) {
        ds[key].emplace_back(timestamp, value);
    }

    string get(string key, int timestamp) {
        if (ds.find(key) == ds.end()) return "";  // Handle non-existing key case

        auto& value = ds[key];
        int left = 0, right = value.size() - 1;
        string ans = "";

        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (value[mid].first <= timestamp) {
                ans = value[mid].second;  // Store the latest valid timestamp's value
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return ans;
    }
};
