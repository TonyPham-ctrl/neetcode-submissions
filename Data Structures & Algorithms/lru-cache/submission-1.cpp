class Node {
public:
    int key, val;
    Node* next;
    Node* prev;
    Node(int k, int v): key(k), val(v), next(nullptr), prev(nullptr) {}
};

class LRUCache {
public:
    unordered_map<int, Node*> cache;
    int maxSize;
    Node* left;  // LRU
    Node* right; // MRU
    int currSize;

    LRUCache(int capacity) {
        maxSize = capacity;
        currSize = 0;
        left = new Node(-1, 0);
        right = new Node(-1, 0);
        left->next = right;
        right->prev = left;
    }

    void remove(Node* node) {
        Node* prev = node->prev;
        Node* nxt = node->next;
        prev->next = nxt;
        nxt->prev = prev;
        currSize--;
    }

    void insert(Node* node) {
        Node* prev = right->prev;
        prev->next = node;
        node->prev = prev;
        node->next = right;
        right->prev = node;
        currSize++;
    }

    int get(int key) {
        if (cache.find(key) != cache.end()) {
            Node* node = cache[key];
            remove(node);
            insert(node);
            return node->val;
        }
        return -1;
    }

    void put(int key, int value) {
        if (cache.find(key) != cache.end()) {
            Node* oldNode = cache[key];
            remove(oldNode);
            delete oldNode;
            cache.erase(key);
        }

        if (currSize >= maxSize) {
            Node* lru = left->next;
            remove(lru);
            cache.erase(lru->key);
            delete lru;
        }

        Node* newNode = new Node(key, value);
        insert(newNode);
        cache[key] = newNode;
    }
};
