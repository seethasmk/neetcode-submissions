class LRUCache {
    struct Node{
        int key, val;
        Node* prev;
        Node* next;
        Node(int k, int v): key(k), val(v), prev(nullptr), next(nullptr){}
    };
    Node* head;
    Node* tail;
    int capacity;
    unordered_map<int, Node*> cache;

public:
    LRUCache(int capacity) {
        this -> capacity = capacity;
        head = new Node(-1,-1);
        tail = new Node(-1, -1);
        head -> next = tail;
        tail -> prev = head;
    }

    void removeNode(Node* node){
        node -> next -> prev = node -> prev;
        node -> prev -> next = node -> next;
    }
    
    void insertAtFront(Node* node){
        node -> next = head -> next;
        node -> prev = head;
        head -> next -> prev = node;
        head -> next = node;
    }

    int get(int key) {
        if(cache.find(key) != cache.end()){
            Node* node = cache[key];
            removeNode(node);
            insertAtFront(node);
            return node -> val;
        }
        return -1;
    }
    
    void put(int key, int value) {
        if(cache.find(key) != cache.end()){
            Node* node = cache[key];
            node -> val = value;
            removeNode(node);
            insertAtFront(node);
        }
        else{
            if(cache.size() == capacity){
                Node* lru = tail -> prev;
                removeNode(lru);
                cache.erase(lru -> key);
                delete lru;
            }
            Node* newnode = new Node(key, value);
            insertAtFront(newnode);
            cache[key] = newnode;
        }
    }
};
