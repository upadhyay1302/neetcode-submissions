class LRUCache {
public:
    class Node{
        public: 
        int key;
        int val;

        Node* prev;
        Node* next;

        Node(int k, int v) : key(k), val(v), prev(NULL), next(NULL){}
    };

    unordered_map<int, Node*> mp;

    int size;
    Node* left;
    Node* right;

    void insert(Node* node){
        Node* rightPrev = right -> prev;
        rightPrev -> next = node;
        node -> prev = rightPrev;
        node -> next = right;
        right -> prev = node;
    }

    void remove(Node* node){
        Node* prv = node -> prev;
        Node* nxt = node -> next;
        prv -> next = nxt;
        nxt -> prev = prv;
    }

    LRUCache(int capacity) {
        size = capacity;

        left = new Node(0,0);
        right = new Node(0,0);
        left -> next = right;
        right -> prev = left;
    }
    
    int get(int key) {
        
        if(mp.find(key) == mp.end()){
            return -1;
        }

        Node* node = mp[key];
        remove(node);
        insert(node);
        return node -> val;
    }
    
    void put(int key, int value) {
        
        if(mp.find(key) != mp.end()){
            remove(mp[key]);
        }

        Node* newNode = new Node(key, value);
        mp[key] = newNode;
        insert(newNode);

        if(mp.size() > size){
            Node* lru = left -> next;
            remove(lru);
            mp.erase(lru -> key);
            delete lru;
        }
    }
};

/**

1. vector<pair<int,int>> cache O(N)
              <key, value> 
    size variable to store size, and each we are about to put we check if cache.size() == size

    - get O(N)
        - 1. the key is present (search) - then we move the element <key,value> to the back of the vector
        - 2. key not present just return -1
    
    - put O(N)
        1. the key is present we again move the. elemt to the back of the vector and put the updated value
        2. not present then we check our size, if the size == capacit, remove the LRU which is the start of the    
        vector

2. unordered<int, Node*>
**/