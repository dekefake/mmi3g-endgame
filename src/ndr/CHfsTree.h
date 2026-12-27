#ifndef NDR_CHFSTREE_H
#define NDR_CHFSTREE_H

void traceOut(int module, int kind, const char *fmt, ...) __asm__("FUN_0806ee38");

struct NodeInfo {
    int flags;
    int a;
    int b;
};

class CDirNode {
public:
    CDirNode(int n);
    ~CDirNode();
    int insert(int id, const char *path, const NodeInfo &info, int type) __asm__("FUN_08086170");
    int add(int a, int b, int c) __asm__("FUN_08086368");
    void dump(int indent) __asm__("FUN_08086434");
    char mData[28];
};

class CIDNodeList {
public:
    static CIDNodeList *instance() __asm__("FUN_08085a3c");
    void dump() __asm__("FUN_08085b6c");
};

class CAttribPool {
public:
    static CAttribPool *instance() __asm__("FUN_08085d04");
    void dump() __asm__("FUN_08085e88");
};

class CHfsTree {
public:
    CHfsTree();
    virtual ~CHfsTree();
    int insert(int id, const char *path, const NodeInfo &info, int type) __asm__("FUN_080849d4");
    int add(int a, int b, int c) __asm__("FUN_080849ec");
    void dump() __asm__("FUN_08084a04");

    CDirNode mRoot;
};

#endif
