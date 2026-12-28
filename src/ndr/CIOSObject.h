#ifndef NDR_CIOSOBJECT_H
#define NDR_CIOSOBJECT_H

#include "CValue.h"

class CIOSObject;

template <class T> struct TListEntry {
    TListEntry(int k, int a, T o) : key(k), arg(a), obj(o) {}

    int key;
    int arg;
    T obj;
};

template <class T> class TList2 {
public:
    TList2(T invalid, const int &initial, const int &grow);
    virtual ~TList2();
    virtual int add(int key, T obj, int arg);
    virtual int remove(T obj, int arg);
    virtual int remove(int key, T obj, int arg);
    virtual int removeChecked(int i);
    virtual int replace(T obj, int arg);
    virtual int replace(int key, T obj, int arg);
    virtual int findKey(int key);
    virtual int find(T obj);
    virtual T objOfKey(int key);
    virtual T objAt(int i);
    virtual int keyAt(int i);
    virtual int argAt(int i);
    virtual int count();
    virtual void clear();
    virtual int find(int key, T obj, int arg);
    virtual void removeAt(int i);
    virtual void setArg(int i, int arg);

    void init(const int &initial, const int &grow);
    int grow(const int &by);
    int freeIndex();

    T mInvalid;
    int mCount;
    int mCapacity;
    int mGrowBy;
    TListEntry<T> *mData;
    int m24;
};

template <class T> struct TypeTag {
    static const char tag[];
};

template <class T> const char TypeTag<T>::tag[] = "";

class CClassInfo {
public:
    CClassInfo(const char *name) __asm__("FUN_080467e8");
    ~CClassInfo() __asm__("FUN_080467f8");
    const char *text() const { return mName != 0 ? mName : "unknown"; }
    const char *mName;
};

extern int typeCount __asm__("d_080994c8");

inline int newType()
{
    int t = typeCount;
    typeCount = t + 1;
    return t;
}

class CMutex {
public:
    void lock() __asm__("FUN_08082188");
    void unlock() __asm__("FUN_08082290");
    CMutex(const char *name);
    virtual ~CMutex();
    void lock(int id) __asm__("FUN_08082188");
    CMutex(int type);
    void init() __asm__("FUN_080822e8");
    int timedLock(void *m, int id, int thread) __asm__("FUN_080820b4");

    int mMutex[2];
    int mOwner;
    const char *mName;
};

class CIOSObject {
public:
    CIOSObject(int id, const char *name, const char *b, const char *c);
    virtual ~CIOSObject();
    virtual CValue &name() __asm__("FUN_08044e14");
    virtual CValue &v68() __asm__("FUN_08044a70");
    virtual CValue &v52() __asm__("FUN_08044e26");
    virtual int update(const CValue &v, int id) __asm__("FUN_08044ef4");
    virtual void invalidate() __asm__("FUN_08044f54");
    virtual int update2(const CValue &v, int id) __asm__("FUN_08044edc");
    virtual CValue &value(int id) __asm__("FUN_08044a4c");
    virtual int setMode(unsigned mode) __asm__("FUN_08044e5c");
    virtual int mode() { return mMode; }
    virtual int id() __asm__("FUN_08044c48");
    virtual void notifyListeners() __asm__("FUN_08044cfc");
    virtual void notifyListeners(CIOSObject *src, int arg) __asm__("FUN_08044d78");
    virtual int addListener(CIOSObject *l, int arg) __asm__("FUN_080452a0");
    virtual int acceptListener(CIOSObject *o) __asm__("FUN_08044ac8");
    virtual void removeListener(CIOSObject *l, int arg) __asm__("FUN_08044b7c");
    virtual void removeListener(CIOSObject *l) __asm__("FUN_08044c04");
    virtual void onTimer(int *t) __asm__("FUN_08044c74");
    virtual int set(const CValue &v) __asm__("FUN_08044f0c");
    virtual CValue &get() __asm__("FUN_08044a5e");
    virtual CValue &getChangedValue(int id) __asm__("FUN_08044e38");
    virtual void changed() __asm__("FUN_08044f28");
    virtual int isA(const void *type) __asm__("FUN_08044f3c");
    virtual void lock(int who) __asm__("FUN_08044f98");
    virtual void unlock() __asm__("FUN_08044f7c");
    virtual CIOSObject *cast(const CClassInfo *info) __asm__("FUN_08044aac");
    virtual const char *className() __asm__("FUN_08044a84");
    virtual int reconstruct(const CValue &v) { return 1; }
    virtual void notify(CIOSObject *src, int arg) __asm__("FUN_08044c58");

    int setIn(const CValue &v, int mode) __asm__("FUN_08044e7c");

    TList2<CIOSObject *> mListeners;
    int mId;
    CValue mName;
    CValue m52;
    CValue m68;
    CValue mValue;
    int mMode;
    int mChanged;
};



class CIOSErrorObject : public CIOSObject {
public:
    CIOSErrorObject();
    virtual ~CIOSErrorObject();
    virtual int update(const CValue &v, int id) __asm__("FUN_080457fc");
    virtual CValue &value(int id) __asm__("FUN_0804581c");
    virtual CValue &getChangedValue(int id) __asm__("FUN_08045844");
    virtual CIOSObject *cast(const CClassInfo *info) __asm__("FUN_08045724");
    virtual const char *className() __asm__("FUN_080456fc");
    virtual CValue &data() __asm__("FUN_08045888");
    virtual void setData(const CValue &v) __asm__("FUN_08045870");
    virtual int rebuild() __asm__("FUN_0804589c");

    CValue mData;
};

#endif
