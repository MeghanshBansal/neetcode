class LRUCache:
    class Node:
        def __init__(self, key = None, val = None, next = None, prev = None):
            self.key = key
            self.val = val
            self.next = next 
            self.prev = prev
        
        
    store = dict()
    head = Node()
    tail = Node()
    def __init__(self, capacity: int):
        self.capacity = capacity
        self.head.next = LRUCache.tail
        self.tail.next = LRUCache.head 
        
    # pushing the node on the head 
    def addNode(self, node):
        temp = LRUCache.head.next
        node.next = temp
        node.prev = LRUCache.head 
        LRUCache.head.next = node 
        temp.prev = node 
        
    def deleteNode(self, node):
        if node is not None:
            prv = node.prev
            nxt = node.next 
            prv.next = nxt 
            nxt.prev = prv
            del node 

    def get(self, key: int) -> int:
        if LRUCache.store.get(key) is not None: 
            toReturn = LRUCache.store[key]
            res = toReturn.val
            
            self.deleteNode(toReturn)
            del LRUCache.store[key]
            
            self.addNode(LRUCache.Node(key, res))
            LRUCache.store[key] = LRUCache.head.next
            
            return res 
        else: 
            return -1
            

    def put(self, key: int, value: int) -> None:
        if LRUCache.store.get(key) is not None: 
            existingNode = LRUCache.store[key]
            del LRUCache.store[key]
            self.deleteNode(existingNode)
        if len(LRUCache.store) >= self.capacity:
            if LRUCache.store.get(LRUCache.tail.prev.key) is not None:
                del LRUCache.store[LRUCache.tail.prev.key]
            self.deleteNode(LRUCache.tail.prev)
            
        self.addNode(LRUCache.Node(key, value))
        LRUCache.store[key] = self.head.next 
        
        
