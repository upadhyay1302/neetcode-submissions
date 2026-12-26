class TimeMap {
public:
    unordered_map< string, vector<pair<int, string>> > keyStore;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        keyStore[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        
        auto& values = keyStore[key];

        int start = 0;
        int end = values.size() - 1;

        string res = "";

        while(start <= end){

            int mid = start + (end - start)/2;

            if(values[mid].first <= timestamp){
                res = values[mid].second;
                start = mid + 1;
            }

            else{
                end = mid - 1;
            }
        }

        return res;
    }
};
