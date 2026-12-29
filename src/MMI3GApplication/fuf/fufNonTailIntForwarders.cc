/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class SPersistencyDataSetIndexEntry;

class CFufNonTailBase {
public:
    int invoke(int b, int c, int d) __asm__("FUN_08c7c428");
};

class CFufNonTailWrap : public CFufNonTailBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08e66e20");
};

class CPersistencyDataSetIndex {
public:
    SPersistencyDataSetIndexEntry &doPosition(void *entry) const __asm__("FUN_08c7bde4");
};

class CFufNonTailWrap_2 : public CPersistencyDataSetIndex {
public:
    SPersistencyDataSetIndexEntry &forward(void *entry) __asm__("FUN_08e66fe0");
};

class CFufNonTailWrap_3 : public CPersistencyDataSetIndex {
public:
    SPersistencyDataSetIndexEntry &forward(void *entry) __asm__("FUN_08e67408");
};

class CFufHashTable {
public:
    void *nodeValue(void *node) __asm__("FUN_08c7c438");
};

class CFufNonTailWrap_5 : public CFufHashTable {
public:
    void *forward(void *node) __asm__("FUN_08e6e0b8");
};

class CFufNonTailWrap_6 : public CFufHashTable {
public:
    void *forward(void *node) __asm__("FUN_08e714cc");
};

class CFufNonTailWrap_7 : public CPersistencyDataSetIndex {
public:
    SPersistencyDataSetIndexEntry &forward(void *entry) __asm__("FUN_08e75f54");
};
int CFufNonTailWrap::forward(int b, int c, int d)
{
    return CFufNonTailBase::invoke(b, c, d);
}

SPersistencyDataSetIndexEntry &CFufNonTailWrap_2::forward(void *entry)
{
    return doPosition(entry);
}

SPersistencyDataSetIndexEntry &CFufNonTailWrap_3::forward(void *entry)
{
    return doPosition(entry);
}

void *CFufNonTailWrap_5::forward(void *node)
{
    return nodeValue(node);
}

void *CFufNonTailWrap_6::forward(void *node)
{
    return nodeValue(node);
}

SPersistencyDataSetIndexEntry &CFufNonTailWrap_7::forward(void *entry)
{
    return doPosition(entry);
}
