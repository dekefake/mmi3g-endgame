/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN5TListIP10CIOSObjectEC1ES1_RKiS4_=0x0804643c _ZN5TListIP10CIOSObjectED1Ev=0x08046194 _ZN5TListIP10CIOSObjectE3addEiS1_=0x08046334 _ZN5TListIP10CIOSObjectE5countEv=0x08045b0c _ZN5TListIP10CIOSObjectE5objAtEi=0x08045b1c _ZN5TListIP10CIOSObjectE5keyAtEi=0x08046754 _ZGVZN8CIOSRoot8instanceEvE7iosRoot=0x0809acac _ZZN8CIOSRoot8instanceEvE7iosRoot=0x0809acb4 __tcf_0=0x08048ddc _ZTV8CIOSRoot=0x0808b6c8 _ZN8CIOSRootC1Ev=0x08048a30 _ZN10CContainerC2EiPKcS1_=0x080464bc _ZN10CContainerC1EiPKcS1_=0x08046460 _ZN18CThreadSupervisionC1EiPKcS1_ii=0x08049a08 _ZN8CIOSRootD1Ev=0x08048d8c _ZN8CIOSRootD0Ev=0x08048d34 _ZN18CThreadSupervisionD1Ev=0x08049684 _ZN10CContainerD1Ev=0x080461ec _ZN10CContainerD2Ev=0x0804621c _ZN6CValueC1Ei=0x080484b4 _ZN6CValueD1Ev=0x08046a20 _Z41__static_initialization_and_destruction_0ii=0x08049280 _ZN10CClassInfoC1EPKc=0x080467e8 _ZN10CClassInfoD1Ev=0x080467f8 _GLOBAL__D_d_0809aca8=0x08049304 _GLOBAL__I_d_0809aca8=0x080492e8 */
#include <stdio.h>
#include <string.h>
#include "CContainer.h"
#include "CThreadSupervision.h"
#include "TList.h"

class CTimeAccess : public CContainer, public CThreadOwner {
public:
    CTimeAccess();
    virtual int threadInit();
    virtual int threadRun();
    virtual void threadExit(int timeout);
    virtual CThread *thread();
};

class CIOSRoot : public CContainer {
public:
    CIOSRoot();
    virtual ~CIOSRoot();
    virtual CIOSObject *cast(const CClassInfo *info) __asm__("FUN_08048a08");
    virtual const char *className() __asm__("FUN_080489e0");
    static CIOSRoot *instance() __asm__("FUN_08048abc");
    static CContainer *objects() __asm__("FUN_08048b0c");
    virtual int start() __asm__("FUN_08048b50");
    virtual void shutdown() __asm__("FUN_08048bec");
    static CIOSObject *timeAccess() __asm__("FUN_08048b28");

    CContainer mObjects;
    CThreadSupervision mThreads;
    int mStarted;
};

CClassInfo iosRootClass __asm__("d_0809aca8")("CIOSRoot");
extern CIOSObject errorObject __asm__("d_0809ac10");
extern CClassInfo containerClass __asm__("d_0809ac90");
extern CClassInfo errorObjectClass __asm__("d_0809ac8c");
extern CClassInfo threadOwnerClass __asm__("d_0809abe8");
TList<CIOSObject *> *containerMembers(CContainer *c) __asm__("FUN_08045fbc");

struct SortEntry {
    SortEntry(int k, CIOSObject *o) : key(k), obj(o) {}
    SortEntry(const SortEntry &e) : key(e.key), obj(e.obj) {}

    int key;
    CIOSObject *obj;
    SortEntry &operator=(const SortEntry &o) __asm__("FUN_08048df8");
};

struct SortEntry2 {
    int key;
    int arg;
    CIOSObject *obj;
    SortEntry2 &operator=(const SortEntry2 &o) __asm__("FUN_08048ed4");
};

int sortList(TList<CIOSObject *> *l) __asm__("FUN_08048e1c");
int sortList(TList2<CIOSObject *> *l) __asm__("FUN_08048ef8");
void dumpIds(CContainer *root, const char *file) __asm__("FUN_08048f8c");

CIOSRoot::~CIOSRoot()
{
    CIOSRoot::shutdown();
}

const char *CIOSRoot::className()
{
    const char *n = iosRootClass.mName;
    if (n == 0)
        n = "unknown";
    return n;
}

CIOSObject *CIOSRoot::cast(const CClassInfo *info)
{
    if (__builtin_expect(info == &iosRootClass, 1))
        return this;
    return CContainer::cast(info);
}

CIOSRoot::CIOSRoot()
    : CContainer(0x70000000, "IO-Subsystem object list", ""),
      mObjects(0x70000001, "IO-Subsystem logical root", ""),
      mThreads(0x70000004, "Thread supervision", "", 10, 2)
{
    mStarted = 0;
}

CIOSRoot *CIOSRoot::instance()
{
    static CIOSRoot iosRoot;

    return &iosRoot;
}

CContainer *CIOSRoot::objects()
{
    return &instance()->mObjects;
}

CIOSObject *CIOSRoot::timeAccess()
{
    return instance()->member(0x70000003);
}

int CIOSRoot::start()
{
    if (mStarted == 0) {
        CTimeAccess *t = (CTimeAccess *)timeAccess();
        if (t->cast(&errorObjectClass) != 0)
            debugCrit("CTimeAccess not found\n");
        else
            t->threadInit();
        mThreads.threadInit();
        mStarted = 1;
    }
    return mStarted;
}

void CIOSRoot::shutdown()
{
    if (mStarted == 0)
        return;
    CTimeAccess *t = (CTimeAccess *)timeAccess();
    if (t->cast(&errorObjectClass) != 0)
        debugCrit("CTimeAccess not found\n");
    else
        t->threadExit(-1);
    for (int i = 0; i < containerMembers(this)->count(); i++) {
        CIOSObject *o = containerMembers(this)->objAt(i);
        CThreadOwner *th = (CThreadOwner *)o->cast(&threadOwnerClass);
        if (th != 0)
            th->threadExit(1000);
    }
    CIOSObject *x = member(0x70000003);
    if (x->id() == 0x70000003) {
        x->update(CValue(1), -1);
        mThreads.threadExit(-1);
        mStarted = 0;
    } else {
        mThreads.threadExit(-1);
        mStarted = 0;
    }
}

SortEntry &SortEntry::operator=(const SortEntry &o)
{
    if (this != &o)
        memcpy(this, &o, sizeof(*this));
    return *this;
}

int sortList(TList<CIOSObject *> *l)
{
    if (l->mData != 0) {
        for (int i = 1; i < l->mCount; i++) {
            SortEntry e(((SortEntry *)l->mData)[i]);
            int j = i;
            while (j > 0 && ((SortEntry *)l->mData)[j - 1].key > e.key) {
                ((SortEntry *)l->mData)[j] = ((SortEntry *)l->mData)[j - 1];
                j--;
            }
            ((SortEntry *)l->mData)[j] = e;
        }
    }
    return 0;
}

SortEntry2 &SortEntry2::operator=(const SortEntry2 &o)
{
    if (this != &o)
        memcpy(this, &o, sizeof(*this));
    return *this;
}

int sortList(TList2<CIOSObject *> *l)
{
    if (l->mData != 0) {
        for (int i = 1; i < l->mCount; i++) {
            SortEntry2 *p = &((SortEntry2 *)l->mData)[i];
            SortEntry2 e;
            e.key = p->key;
            e.arg = p->arg;
            e.obj = p->obj;
            int j = i;
            while (j > 0 && ((SortEntry2 *)l->mData)[j - 1].key > e.key) {
                ((SortEntry2 *)l->mData)[j] = ((SortEntry2 *)l->mData)[j - 1];
                j--;
            }
            ((SortEntry2 *)l->mData)[j] = e;
        }
    }
    return 0;
}

void dumpIds(CContainer *root, const char *file)
{
    FILE *f;
    if (file != 0 && (f = fopen(file, "w")) != 0) {
        TList<CIOSObject *> l(&errorObject, 20, 10);
        fprintf(f, "========================================================================\n");
        fprintf(f, "List of all known ids\n");
        fprintf(f, "Public-Id   Internal-Id                ClassName  Value\n");
        for (int i = 0; i < containerMembers(root)->count(); i++) {
            CIOSObject *o = containerMembers(root)->objAt(i);
            l.add(containerMembers(root)->keyAt(i), o);
        }
        sortList(&l);
        int key;
        int i;
        for (i = 0; i < l.count(); i++) {
            CIOSObject *o = l.objAt(i);
            key = l.keyAt(i);
            int id = o->id();
            const char *name = o->className();
            CIOSObject *c = o->cast(&containerClass);
            if (c != 0)
                sortList(containerMembers((CContainer *)o));
            CValue &v = o->value(id);
            int n = v.size();
            fprintf(f, "%08lx    %08lx    %24s  ", key, id, name);
            for (int j = 0; j < n; j++)
                fprintf(f, "%02x ", ((unsigned char *)v.payload())[j]);
            fprintf(f, "\n");
        }
        fprintf(f, "%4d elements\n", i);
        fprintf(f, "========================================================================\n");
        fprintf(f, "List of all container components\n");
        for (int i = 0; i < l.count(); i++) {
            CIOSObject *o = l.objAt(i);
            int key = l.keyAt(i);
            CIOSObject *c = o->cast(&containerClass);
            if (c != 0) {
                fprintf(f, "%08lx: ", key);
                TList<CIOSObject *> *ml = containerMembers((CContainer *)o);
                for (int j = 0; j < ml->count(); j++)
                    fprintf(f, "%08lx ", ml->keyAt(j));
                fprintf(f, "\n");
            }
        }
        fprintf(f, "========================================================================\n");
        fprintf(f, "List of all listeners\n");
        for (int i = 0; i < l.count(); i++) {
            TList2<CIOSObject *> *ls = &l.objAt(i)->mListeners;
            int key = l.keyAt(i);
            fprintf(f, "%08lx: ", key);
            sortList(ls);
            for (int j = 0; j < ls->count(); j++)
                fprintf(f, "%08lx ", ls->keyAt(j));
            fprintf(f, "\n");
        }
        fclose(f);
    }
}
