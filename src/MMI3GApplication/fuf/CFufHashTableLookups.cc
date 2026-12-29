/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */

int hashKey1(void *key) __asm__("FUN_08e67f04");
void *allocEntry1(char *pool) __asm__("FUN_08e67f54");
int hashKey2(void *key) __asm__("FUN_08e6e430");
void *allocEntry2(char *pool) __asm__("FUN_08e6e5dc");
int hashKey3(void *key) __asm__("FUN_087f2ea4");
void *allocEntry3(char *pool) __asm__("FUN_08e71658");
int hashKey4(void *key) __asm__("FUN_08e76018");
void *allocEntry4(char *pool) __asm__("FUN_08e71658");

class CFufHashTable {
public:
    void *findOrInsert1(void *key) __asm__("FUN_08e67f64");
    void *findOrInsert2(void *key) __asm__("FUN_08e6e5ec");
    void *findOrInsert3(void *key) __asm__("FUN_08e71668");
    void *findOrInsert4(void *key) __asm__("FUN_08e76058");

private:
    void *findNode(int hash) __asm__("FUN_08c7c230");
    void *insertNode(int hash, void *entry) __asm__("FUN_08c7c1bc");
    void *nodeValue(void *node) __asm__("FUN_08c7c438");

    char m_0[44];
    char m_pool[4];
};

void *CFufHashTable::findOrInsert1(void *key)
{
    void *node = findNode(hashKey1(key));
    if (!node) {
        void *entry = allocEntry1(m_pool);
        node = insertNode(hashKey1(key), entry);
    }
    return nodeValue(node);
}
void *CFufHashTable::findOrInsert2(void *key)
{
    void *node = findNode(hashKey2(key));
    if (!node) {
        void *entry = allocEntry2(m_pool);
        node = insertNode(hashKey2(key), entry);
    }
    return nodeValue(node);
}
void *CFufHashTable::findOrInsert3(void *key)
{
    void *node = findNode(hashKey3(key));
    if (!node) {
        void *entry = allocEntry3(m_pool);
        node = insertNode(hashKey3(key), entry);
    }
    return nodeValue(node);
}
void *CFufHashTable::findOrInsert4(void *key)
{
    void *node = findNode(hashKey4(key));
    if (!node) {
        void *entry = allocEntry4(m_pool);
        node = insertNode(hashKey4(key), entry);
    }
    return nodeValue(node);
}
