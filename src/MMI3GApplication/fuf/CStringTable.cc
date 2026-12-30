/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CFufHashTable {
public:
    void *nodeValue(void *node) __asm__("FUN_08c7c438");
};

class CStringTable : public CFufHashTable {
public:
    void *forward(void *node) __asm__("FUN_08e714cc");
};

void *CStringTable::forward(void *node)
{
    return nodeValue(node);
}
