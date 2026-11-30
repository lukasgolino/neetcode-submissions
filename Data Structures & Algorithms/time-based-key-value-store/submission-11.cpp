class TimeMap {
   public:
    std::map<string, std::vector<std::pair<string, int>>>
        stateHistory;  // Key -> std::vector<Value, Timestamp> for each value that appears.

    TimeMap() {}

    void set(string key, string value, int timestamp) {
        stateHistory[key].push_back({value, timestamp});
    }

    string get(string key, int timestamp) {
        const auto& vec = stateHistory[key];

        auto entries = vec.size();
        if (entries == 0) {
            return "";
        }
        if (timestamp < vec.at(0).second) {
            return "";
        }

        int left = 0;
        int right = entries - 1;
        while (left <= right) {
            int mid = std::floor(((double)(left) + (double)(right)) / 2);
            if (vec.at(mid).second > timestamp) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }

        return right >= 0 ? vec[right].first : "";
    }
};
