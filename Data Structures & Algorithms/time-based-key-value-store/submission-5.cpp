class TimeMap {
public:
    unordered_map<string, map<int, string>> ds; // Use `map<int, string>` for timestamps

    TimeMap() {}

    void set(string key, string value, int timestamp) {
        ds[key][timestamp] = value; // Insert timestamp-value pair
    }

    string get(string key, int timestamp) {
        if (ds.find(key) == ds.end()) {
            return ""; // Key doesn't exist
        }

        auto it = ds[key].upper_bound(timestamp); // First greater timestamp
        if (it == ds[key].begin()) {
            return ""; // No valid timestamp found
        }

        --it; // Move to the largest valid timestamp ≤ given `timestamp`
        return it->second;
    }
};
