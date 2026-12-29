class node
{
    public:
        int key,val;
        node* prev, *next;
        node(int k, int v)
        {
            key=k;
            val=v;
            prev=NULL;
            next=NULL;
        }
};

class LRUCache {
public:
    unordered_map<int,node*> mp;
    node* head= new node(-1,-1);
    int cap;
    node* tail= new node(-1,-1);
    LRUCache(int capacity) 
    {
        head->next=tail;
        tail->prev=head;
        cap=capacity;
    }

    void add(node* x)
    {
        node* temp= head->next;
        x->next=temp;
        x->prev=head;
        head->next=x;
        temp->prev=x;
    }

    void dele(node* delNode) {
        node* prevNode = delNode->prev;
        node* nextNode = delNode->next;
        prevNode->next = nextNode;
        nextNode->prev = prevNode;
    }
    int get(int key) 
    {
        if(mp.count(key))
        {
            node* result=mp[key];
            int res=result->val;
            dele(result);
            add(result);
            return res;
        }
        else
        {
            return -1;
        }
    }
    
    void put(int key, int value) 
    {
        if(mp.count(key))
        {
            node* del= mp[key];
            dele(del);
            mp.erase(key);
        }
        if(mp.size()==cap)
        {
            mp.erase(tail->prev->key);
            dele(tail->prev);
        }
        add(new node(key,value));
        mp[key]=head->next;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */