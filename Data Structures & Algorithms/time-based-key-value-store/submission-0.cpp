class TimeMap {

private:
    unordered_map<string, vector<pair<int, string>>> store;

public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        store[key].push_back({timestamp, value});
        
    }
    
    string get(string key, int timestamp) {
        auto it = store.find(key);
        if (it == store.end()) return "";

        const auto& entries = it->second;
        int left = 0;
        int right = static_cast<int>(entries.size()) - 1;
        string ans = "";

        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (entries[mid].first <= timestamp) {
                ans = entries[mid].second;
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return ans;
        
    }
};
