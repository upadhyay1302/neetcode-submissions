class MyHashMap {
private:
    vector<pair<int, int>> mymap;
public:
    MyHashMap() {
        mymap.clear();
    }
    
    void put(int key, int value) {
        for(int i = 0; i < mymap.size(); i++){
            if(mymap[i].first == key){
                mymap[i].second = value;
                return;
            }
        }
        mymap.push_back({key, value});
    }
    
    int get(int key) {
        for(int i = 0; i < mymap.size(); i++){
            if(mymap[i].first == key){
                return mymap[i].second;
            }
        }
        return -1;
    }
    
    void remove(int key) {
        for(int i = 0; i < mymap.size(); i++){
            if(mymap[i].first == key){
                swap(mymap[i], mymap.back());
                mymap.pop_back();
                return;
            }
        }
    }
};

/**
 * Your MyHashMap object will be instantiated and called as such:
 * MyHashMap* obj = new MyHashMap();
 * obj->put(key,value);
 * int param_2 = obj->get(key);
 * obj->remove(key);
 */