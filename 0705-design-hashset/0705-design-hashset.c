
#define SIZE 1000001

typedef struct {
    char data[SIZE];
} MyHashSet;

MyHashSet* myHashSetCreate() {
    return calloc(1, sizeof(MyHashSet));
}

void myHashSetAdd(MyHashSet* obj, int key) {
    obj->data[key] = 1;
}

void myHashSetRemove(MyHashSet* obj, int key) {
    obj->data[key] = 0;
}

bool myHashSetContains(MyHashSet* obj, int key) {
    return obj->data[key] == 1;
}

void myHashSetFree(MyHashSet* obj) {
    free(obj);
}
