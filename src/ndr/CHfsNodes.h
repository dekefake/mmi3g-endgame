#ifndef NDR_CHFSNODES_H
#define NDR_CHFSNODES_H

#define CVALUE_IMPL
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/iofunc.h>
#include <sys/dispatch.h>
#include <sys/neutrino.h>
#include <sys/trace.h>
#include "CIOSObject.h"
#include "CContainer.h"

#define CVALUE_IMPL

void *operator new(unsigned n) throw();

void traceOut(int module, int kind, const char *fmt, ...) __asm__("FUN_0806ee38");

struct HfsAttr;

struct NodeInfo {
    int flags;
    int a;
    int b;
};

class CNode {
public:
    CNode(int id, const NodeInfo &info);
    virtual ~CNode();
    virtual HfsAttr *openAttr(int noFlags) __asm__("FUN_08086d00");
    virtual int v3() = 0;
    virtual int v4() = 0;
    virtual CNode *v5() = 0;
    virtual void dump(int level) __asm__("FUN_08086d8c");

    int mId;
    NodeInfo mInfo;
};

struct HfsDirent {
    int ino;
    int inoHigh;
    int offset;
    int offsetHigh;
    short reclen;
    short namelen;
    char name[1];
};

class CDirEntry {
public:
    CDirEntry(const char *name, CNode *node, CDirEntry *next, int ino);
    virtual ~CDirEntry();
    void dump(int level) __asm__("FUN_08087268");
    CDirEntry *prev() __asm__("FUN_08087246");
    CDirEntry *next() __asm__("FUN_08087236");
    CNode *node() __asm__("FUN_08087256");
    void *dirent() __asm__("FUN_0808721c");

    CNode *mPrev;
    CDirEntry *mNext;
    char *mNode;
};

class CDirNode : public CNode {
public:
    CDirNode(int id);
    virtual ~CDirNode();
    virtual HfsAttr *openAttr(int noFlags) __asm__("FUN_08086408");
    virtual int v3() __asm__("FUN_08086338");
    virtual int v4() __asm__("FUN_08086348");
    virtual CNode *v5() __asm__("FUN_08086358");
    virtual void dump(int level) __asm__("FUN_08086434");
    virtual HfsAttr *add(const char *name, int noFlags) __asm__("FUN_08086368");
    CNode *lookup(const char *path) __asm__("FUN_080862b8");
    const char *segment(const char *src, char *dst, int max) __asm__("FUN_08086064");
    CNode *at(int i) __asm__("FUN_080863a0");
    CNode *child(const char *name) __asm__("FUN_080860e0");
    int insert(int id, const char *path, const NodeInfo &info, int b) __asm__("FUN_08086170");

    int mCount;
    CDirEntry *mEntries;
};

class CIDNode : public CNode {
public:
    CIDNode(int id, CIDNode *next, const NodeInfo &info, int b);
    virtual ~CIDNode();
    virtual HfsAttr *openAttr(int noFlags) __asm__("FUN_080869dc");
    virtual int v3() __asm__("FUN_0808657c");
    virtual int v4() __asm__("FUN_0808658c");
    virtual CNode *v5() __asm__("FUN_0808659c");
    virtual void dump(int level) __asm__("FUN_08086c38");
    virtual HfsAttr *open(int write) __asm__("FUN_080865ac");
    void notifyRead(HfsAttr *a) __asm__("FUN_08086aa8");
    int read(int off, char *buf, int n, HfsAttr *const a, int z) __asm__("FUN_080865c0");
    int write(int off, const char *buf, int n, iofunc_attr_t *a) __asm__("FUN_08086744");
    void addNotify() __asm__("FUN_0808691c");
    void removeNotify() __asm__("FUN_08086994");

    CIDNode *mNext;
    CIOSObject *mObject;
    CContainer *mRoot;
    int m32;
    int m36;
};

struct HfsAttr {
    iofunc_attr_t attr;
    int m88[6];
    NodeInfo info;
    CNode *mNode;
    int m128;
    int m132;
    int m136;
    int m140;
    int m144;
    int m148;
};

class CAttribPool {
public:
    CAttribPool(int n);
    virtual ~CAttribPool();
    static CAttribPool *instance() __asm__("FUN_08085d04");
    HfsAttr *alloc() __asm__("FUN_08085d54");
    void release(HfsAttr *a) __asm__("FUN_08085db0");
    int notify(int id) __asm__("FUN_08085df8");
    void dump() __asm__("FUN_08085e88");

    HfsAttr *mAttrs;
    int mCount;
};

class CIDNodeList {
public:
    CIDNodeList() : mHead(0), mCount(0) {}
    virtual ~CIDNodeList();
    static CIDNodeList *instance() __asm__("FUN_08085a3c");
    CIDNode *find(int id) __asm__("FUN_08085a88");
    CIDNode *add(int id, const NodeInfo &info, int b) __asm__("FUN_08085ab0");
    CIDNode *at(int i) __asm__("FUN_08085b34");
    void dump() __asm__("FUN_08085b6c");

    CIDNode *mHead;
    int mCount;
};

CContainer *rootObject() __asm__("FUN_08048abc");

extern char idNodeListGuard __asm__("d_080a3f90");

extern CIDNodeList idNodeList __asm__("d_080a3f98");

static void idNodeListDestroy() __asm__("FUN_08085a20");

inline void *operator new(unsigned, void *p) { return p; }

extern char attribPoolGuard __asm__("d_080a3fa4");

extern CAttribPool attribPool __asm__("d_080a3fac");

static void attribPoolDestroy() __asm__("FUN_08085ce8");

void hfsIndent(int level, char *buf, unsigned size) __asm__("FUN_08086e04");

void hfsTrace(const char *s) __asm__("FUN_08086e4c");

class CHfsObject : public CIOSObject {
public:
    CHfsObject();
    virtual ~CHfsObject();
    static const char *typeName();
    virtual void notify(CIOSObject *src, int arg) __asm__("FUN_08087008");
    static CHfsObject *instance() __asm__("FUN_08086f80");
    int listen(CIOSObject *o, int arg) __asm__("FUN_08086fd0");
    void unlisten(CIOSObject *o, int arg) __asm__("FUN_08086fea");
};

extern char hfsObjectGuard __asm__("d_080a3fb8");

extern CHfsObject hfsObject __asm__("d_080a3fc0");

static void hfsObjectDestroy() __asm__("FUN_08086f64");

int hfsOpenName(resmgr_context_t *ctp, io_open_t *msg, void *attr, void *extra, int text) __asm__("FUN_08084a78");

int hfsOpenNameText(resmgr_context_t *ctp, io_open_t *msg, void *attr, void *extra) __asm__("FUN_08084b8c");

int hfsOpenNameRaw(resmgr_context_t *ctp, io_open_t *msg, void *attr, void *extra) __asm__("FUN_08084ba8");

int hfsOpenId(resmgr_context_t *ctp, io_open_t *msg, void *attr, void *extra, int text) __asm__("FUN_08084bc4");

int hfsOpenIdText(resmgr_context_t *ctp, io_open_t *msg, void *attr, void *extra) __asm__("FUN_08084d94");

int hfsOpenIdRaw(resmgr_context_t *ctp, io_open_t *msg, void *attr, void *extra) __asm__("FUN_08084db0");

int hfsUnblock(resmgr_context_t *ctp, io_pulse_t *msg, iofunc_ocb_t *ocb) __asm__("FUN_080858b4");

int hfsCloseOcb(resmgr_context_t *ctp, void *reserved, iofunc_ocb_t *ocb) __asm__("FUN_08085944");

HfsAttr *hfsTreeAdd(void *tree, const char *path, int text) __asm__("FUN_080849ec");

int hfsWriteDebug(resmgr_context_t *ctp, io_write_t *msg, iofunc_ocb_t *ocb) __asm__("FUN_080856ec");

int hfsReadName(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *ocb) __asm__("FUN_08085020");

int hfsReadFile(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *ocb, int block) __asm__("FUN_08084dcc");

int hfsReadId(resmgr_context_t *ctp, io_read_t *msg, iofunc_ocb_t *ocb) __asm__("FUN_0808522c");

int hfsWrite(resmgr_context_t *ctp, io_write_t *msg, iofunc_ocb_t *ocb) __asm__("FUN_080854d0");

int hfsNotify(resmgr_context_t *ctp, io_notify_t *msg, iofunc_ocb_t *ocb) __asm__("FUN_08085784");

#endif
