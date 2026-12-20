class MyHashSet {
private:
    vector<int> hashset;
public:

    MyHashSet() {
        hashset.clear();
    }
    
    void add(int key) {
        if (!contains(key)) {
            hashset.push_back(key);
        }

    }
    
    void remove(int key) {
        for(int i = 0; i < hashset.size(); i ++){
            if(hashset[i] == key){
                cout << hashset.back() << endl;
                swap(hashset[i], hashset.back());
                hashset.pop_back();
                return;
            }
        }
    }
    
    bool contains(int key) {
        for(int i = 0; i < hashset.size(); i ++){
            if(hashset[i] == key){
                return true;
            }
        }
        return false;
    }
};

/**
 * Your MyHashSet object will be instantiated and called as such:
 * MyHashSet* obj = new MyHashSet();
 * obj->add(key);
 * obj->remove(key);
 * bool param_3 = obj->contains(key);
 */