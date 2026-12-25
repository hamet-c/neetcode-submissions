// need hashmap probably store value at whatever timestamp? so pair apparently bs problem
// initialize
// mp
// 'foo' : [{bar, 1}, {}]
class TimeMap {
public:
    TimeMap() {      
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({value, timestamp});
    }
    
    string get(string key, int timestamp) {
        vector<pair<string, int>>& vec = mp[key];
        int l = 0;
        int h = vec.size() - 1;
        int mid;
        string res = "";
        while (l <= h) {
            mid = l + (h - l)/2;
            if (vec[mid].second == timestamp) {
                return vec[mid].first;
            }
            if (vec[mid].second > timestamp) {
                h = mid - 1;
            }
            else {
                l = mid + 1;
                res = vec[mid].first;
            }
        }
        // if (vec[mid].second < timestamp) {
        //     return vec[mid].first;
        // }
        return res;
    }
private:
    unordered_map<string, vector<pair<string, int>>> mp;

};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */