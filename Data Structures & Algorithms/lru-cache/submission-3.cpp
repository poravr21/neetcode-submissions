class LRUCache {

private:
    struct Node{
        int key;
        int val;
        Node* next;
        Node* prev;
        Node(int k, int v) : key(k), val(v), next(nullptr), prev(nullptr){}
    };

    int capacity;
    Node* head;
    Node* tail;

    unordered_map<int, Node*>cache;

    void remove(Node* node){
        node -> prev -> next = node -> next;
        node -> next -> prev = node -> prev;
    }

    void insertFront(Node* node){
        node -> next = head -> next;
        node -> next -> prev = node;
        head -> next = node;
        node -> prev = head;
    }

public:
    LRUCache(int capacity) {
        this -> capacity = capacity;

        head = new Node(-1, -1);
        tail = new Node(-1, -1);
        head -> next = tail;
        tail -> prev = head;
    }
    
    int get(int key) {
        auto it = cache.find(key);
        if(it == cache.end()) return -1;
        Node* node = it -> second;
        remove(node);
        insertFront(node);
        return node -> val;
    }
    
    void put(int key, int value) {
        auto it = cache.find(key);
        if(it != cache.end()){
            Node* node = it -> second;
            node -> val = value;
            remove(node);
            insertFront(node);
            return;
        }
        Node* node = new Node(key, value);
        insertFront(node);
        cache[key] = node;

        if(cache.size() > capacity){
            Node* lru = tail -> prev;
            remove(lru);
            cache.erase(lru -> key);
            delete lru;
        }
    }
};
