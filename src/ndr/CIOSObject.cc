/* cflags: -O2 -fno-gcse -frename-registers -fno-regmove -fno-align-jumps -fno-align-functions -fno-strict-aliasing -fno-zero-initialized-in-bss -fno-exceptions -fno-rtti -fno-builtin -fno-rerun-cse-after-loop -funswitch-loops -fweb */
/* asmtree-syms: _ZTV10CIOSObject=0x0808b094 _ZN10CIOSObjectC2EiPKcS1_S1_=0x0804537c _ZN10CIOSObjectD0Ev=0x08045038 _ZN10CIOSObjectD1Ev=0x08045088 _ZN10CIOSObjectD2Ev=0x080450d0 _ZN6CValueD1Ev=0x08046a20 _ZN6CValueC1EPKc=0x08048254 _ZN6CValueC1Ev=0x08048910 _Z41__static_initialization_and_destruction_0ii=0x0804548c _ZN10CClassInfoC1EPKc=0x080467e8 _ZN10CClassInfoD1Ev=0x080467f8 _ZN6CMutexC1EPKc=0x08081f10 _ZN6CMutexD1Ev=0x08081ffc _GLOBAL__D_d_0809abfc=0x080456e0 _GLOBAL__I_d_0809abfc=0x080456c4 _ZN6TList2IP10CIOSObjectED1Ev=0x08045018 _ZN6TList2IP10CIOSObjectED0Ev=0x08045118 _ZTV6TList2IP10CIOSObjectE=0x0808b118 _ZN6TList2IP10CIOSObjectEC1ES1_RKiS4_=0x08045358 _ZN6TList2IP10CIOSObjectE3addEiS1_i=0x08045204 _ZN6TList2IP10CIOSObjectE6removeES1_i=0x08044ad8 _ZN6TList2IP10CIOSObjectE6removeEiS1_i=0x08045528 _ZN6TList2IP10CIOSObjectE13removeCheckedEi=0x08044bce _ZN6TList2IP10CIOSObjectE7replaceES1_i=0x0804555e _ZN6TList2IP10CIOSObjectE7replaceEiS1_i=0x080455ac _ZN6TList2IP10CIOSObjectE7findKeyEi=0x080455ec _ZN6TList2IP10CIOSObjectE4findES1_=0x08044b94 _ZN6TList2IP10CIOSObjectE8objOfKeyEi=0x08045622 _ZN6TList2IP10CIOSObjectE5objAtEi=0x08044ca0 _ZN6TList2IP10CIOSObjectE5keyAtEi=0x08045662 _ZN6TList2IP10CIOSObjectE5argAtEi=0x08044cce _ZN6TList2IP10CIOSObjectE5countEv=0x08044c90 _ZN6TList2IP10CIOSObjectE5clearEv=0x08044fd8 _ZN6TList2IP10CIOSObjectE4findEiS1_i=0x08045144 _ZN6TList2IP10CIOSObjectE8removeAtEi=0x08045404 _ZN6TList2IP10CIOSObjectE6setArgEii=0x08045690 _ZN6TList2IP10CIOSObjectE4initERKiS4_=0x08045338 _ZN6TList2IP10CIOSObjectE4growERKi=0x08045190 _ZN6TList2IP10CIOSObjectE9freeIndexEv=0x08044fc0 */
#include <stdlib.h>
#include <string.h>
#include "CIOSObject.h"
#include "CTrace.h"

CMutex globalMutex __asm__("d_0809abfc")("global");
CClassInfo iosObjectClass __asm__("d_0809abf8")("CIOSObject");
int typeCount __asm__("d_080994c8") = 1;
int lockCount __asm__("d_080994c4") = 1;
extern CIOSObject errorObject __asm__("d_0809ac10");
extern CValue emptyValue __asm__("d_0809ac94");

CValue &CIOSObject::value(int id)
{
    return mValue;
}

CValue &CIOSObject::get()
{
    return mValue;
}

CValue &CIOSObject::v68()
{
    return m68;
}

const char *CIOSObject::className()
{
    const char *n = iosObjectClass.mName;
    if (n == 0)
        n = "unknown";
    return n;
}

CIOSObject::CIOSObject(int id, const char *name, const char *b, const char *c)
    : mListeners(&errorObject, 10, 5), mId(id), mName(name), m52(b), m68(c)
{
    mMode = 1;
    mChanged = 0;
}

CIOSObject *CIOSObject::cast(const CClassInfo *info)
{
    return info == &iosObjectClass ? this : 0;
}

int CIOSObject::addListener(CIOSObject *l, int arg)
{
    int ret = 1;
    if (this != l) {
        if (l->acceptListener(this)) {
            int r = mListeners.add(l->id(), l, arg);
            if ((r < 0 && r != -5) != 0) {
                debugErr("Ndr::CIOSObject::addListener: unable to add to listener list\n");
                ret = 0;
            }
        } else {
            debugStd("Ndr::CIOSObject::addListener: object rejected attempt to add as listener\n");
            ret = 0;
        }
    } else {
        debugErr("Ndr::CIOSObject::addListener: could not add me as a listener to myself\n");
        ret = 0;
    }
    return ret;
}

int CIOSObject::acceptListener(CIOSObject *o)
{
    return 1;
}

template <class T> int TList2<T>::remove(T obj, int arg)
{
    int n = 0;
    for (int i = mCount - 1; i >= 0; i--) {
        if (arg != -1) {
            if (mData[i].obj == obj && mData[i].arg == arg) {
                removeAt(i);
                n++;
            }
        } else if (mData[i].obj == obj) {
            removeAt(i);
            n++;
        }
    }
    return n;
}

CIOSObject::~CIOSObject()
{
}

void CIOSObject::removeListener(CIOSObject *l, int arg)
{
    mListeners.remove(l, arg);
}

template <class T> int TList2<T>::find(T obj)
{
    int i;
    for (i = 0; i < mCapacity; i++) {
        if (mData[i].key == -3)
            break;
        if (mData[i].obj == obj)
            return i;
    }
    return -4;
}

void CIOSObject::removeListener(CIOSObject *l)
{
    int i;
    while ((i = mListeners.find(l)) >= 0)
        mListeners.removeChecked(i);
}

int CIOSObject::id()
{
    return mId;
}

void CIOSObject::notify(CIOSObject *src, int arg)
{
    debugInfo("No notify override!\n");
}

void CIOSObject::onTimer(int *t)
{
    debugInfo("No onTimer override!\n");
}

template <class T> int TList2<T>::count()
{
    return mCount;
}

template <class T> T TList2<T>::objAt(int i)
{
    if (i < 0 || i >= mCount)
        return mInvalid;
    return mData[i].obj;
}

template <class T> int TList2<T>::argAt(int i)
{
    if (i < 0 || i >= mCount)
        return -3;
    return mData[i].arg;
}

void CIOSObject::notifyListeners()
{
    if (mChanged == 0)
        return;
    int i = 0;
    while (i < mListeners.count()) {
        CIOSObject *o = mListeners.objAt(i);
        o->notify(this, mListeners.argAt(i++));
    }
    mChanged = 0;
}

void CIOSObject::notifyListeners(CIOSObject *src, int arg)
{
    int i;
    if (mChanged == 0)
        return;
    for (i = 0; i < mListeners.count(); i++) {
        int a = mListeners.argAt(i);
        int m = arg == a || a == -1;
        if (m)
            mListeners.objAt(i)->notify(src, arg);
    }
    mChanged = 0;
}

int CIOSObject::update2(const CValue &v, int id)
{
    return setIn(v, 2);
}

CValue &CIOSObject::name()
{
    return mName;
}

CValue &CIOSObject::v52()
{
    return m52;
}

CValue &CIOSObject::getChangedValue(int id)
{
    return mChanged ? mValue : emptyValue;
}

int CIOSObject::setMode(unsigned mode)
{
    if (mode > 2)
        return 0;
    mMode = mode;
    return 1;
}

int CIOSObject::setIn(const CValue &v, int mode)
{
    if (mMode == mode) {
        if ((mChanged = reconstruct(v)) != 0)
            mValue = v;
    }
    return mChanged;
}

int CIOSObject::update(const CValue &v, int id)
{
    return setIn(v, 1);
}

int CIOSObject::set(const CValue &v)
{
    mValue = v;
    return 1;
}

void CIOSObject::changed()
{
    mChanged = 1;
}

int CIOSObject::isA(const void *type)
{
    return type == TypeTag<CIOSObject>::tag;
}

void CIOSObject::invalidate()
{
    mValue.setType(0);
    mChanged = 1;
}

void CIOSObject::unlock()
{
    globalMutex.unlock();
}

void CIOSObject::lock(int who)
{
    globalMutex.lock();
    lockCount++;
}

template <class T> int TList2<T>::freeIndex()
{
    return mCount < mCapacity ? mCount : -2;
}

template <class T> void TList2<T>::clear()
{
    if (mData != 0) {
        free(mData);
        mData = 0;
    }
    mCount = 0;
    mCapacity = 0;
}

template <class T> TList2<T>::~TList2()
{
    clear();
}

template <class T> int TList2<T>::find(int key, T obj, int arg)
{
    int i;
    for (i = 0; i < mCapacity; i++) {
        if (mData[i].key == -3)
            break;
        if (mData[i].key == key && mData[i].obj == obj && mData[i].arg == arg)
            return i;
    }
    return -4;
}

template <class T> void TList2<T>::setArg(int i, int arg)
{
    TListEntry<T> e(mData[i].key, mData[i].arg, (T)arg);
    memcpy(&mData[i], &e, sizeof(e));
}

template <class T> int TList2<T>::grow(const int &by)
{
    int n = mCapacity + by;
    TListEntry<T> *p = (TListEntry<T> *)realloc(mData, n * sizeof(TListEntry<T>));
    if (p == 0) {
        debugCrit("Ndr::TList2::grow - realloc returned NULL\n");
        return -1;
    }
    mData = p;
    for (int i = mCapacity; i < n; i++)
        mData[i].key = -3;
    int old = mCapacity;
    mCapacity = n;
    return old;
}

template <class T> int TList2<T>::removeChecked(int i)
{
    if (i < 0 || i >= mCount)
        return -1;
    removeAt(i);
    return i;
}

template <class T> int TList2<T>::add(int key, T obj, int arg)
{
    if (find(key, obj, arg) != -4)
        return -5;
    int i = freeIndex();
    if (i == -2) {
        i = grow(mGrowBy);
        if (i < 0)
            return -1;
    }
    TListEntry<T> e(key, arg, obj);
    memcpy(&mData[i], &e, sizeof(e));
    mCount++;
    return i;
}

template <class T> void TList2<T>::init(const int &initial, const int &grow)
{
    mGrowBy = grow;
    mCapacity = 0;
    mCount = 0;
    mData = 0;
    this->grow(initial);
}

template <class T> int TList2<T>::replace(int key, T obj, int arg)
{
    int i = find(key, obj, -1);
    if (i == -4)
        return -4;
    setArg(i, arg);
    return i;
}

template <class T> TList2<T>::TList2(T invalid, const int &initial, const int &grow)
{
    mInvalid = invalid;
    init(initial, grow);
}

template <class T> void TList2<T>::removeAt(int i)
{
    if (i < mCount - 1) {
        TListEntry<T> e(mData[mCount - 1].key, mData[mCount - 1].arg, mData[mCount - 1].obj);
        memcpy(&mData[i], &e, sizeof(e));
        mData[mCount - 1].key = -3;
        mCount--;
    } else {
        mData[i].key = -3;
        mCount--;
    }
}

template <class T> int TList2<T>::remove(int key, T obj, int arg)
{
    int i = find(key, obj, arg);
    if (i == -4)
        return -4;
    removeAt(i);
    return i;
}

template <class T> int TList2<T>::replace(T obj, int arg)
{
    int i;
    for (i = 0; i < mCapacity; i++) {
        if (mData[i].key == -3)
            break;
        if (mData[i].obj == obj) {
            setArg(i, arg);
            return i;
        }
    }
    return -4;
}

template <class T> int TList2<T>::findKey(int key)
{
    int i;
    for (i = 0; i < mCapacity; i++) {
        if (mData[i].key == -3)
            break;
        if (mData[i].key == key)
            return i;
    }
    return -4;
}

template <class T> T TList2<T>::objOfKey(int key)
{
    if (key < 0)
        return mInvalid;
    for (int i = 0; i < mCapacity; i++) {
        TListEntry<T> &e = mData[i];
        if (e.key == key)
            return e.obj;
    }
    return mInvalid;
}

template <class T> int TList2<T>::keyAt(int i)
{
    if (i < 0 || i >= mCount)
        return -3;
    return mData[i].key;
}
