/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CFufHashTable {
public:
    void *nodeValue(void *node) __asm__("FUN_08c7c438");
};

class CArcTable : public CFufHashTable {
public:
    void *getNode(void *node) __asm__("FUN_08e6e0b8");
};

void *CArcTable::getNode(void *node)
{
    return nodeValue(node);
}
