/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN11CSwdlStringD1Ev=0x08609ae0 _ZN22CSwdlUnusualEventEntryD1Ev=0x086881b0 _ZN21CSwdlPreConditionItemD1Ev=0x0868db20 _ZN23CSwdlPreConditionV1ItemD1Ev=0x0868f624 _ZN23CSwdlPostConditionV1RowD1Ev=0x08692a08 _ZN24CSwdlPostConditionV1ItemD1Ev=0x08692d8c _ZN23CSwdlPostConditionV0RowD1Ev=0x086957e0 _ZN24CSwdlPostConditionV0ItemD1Ev=0x08695b64 _ZN15CSwdlIniSectionD1Ev=0x086df824 _ZN13CSwdlIniEntryD1Ev=0x086df724 */
#include "../swdl/CSwdlString.h"

class CSwdlUnusualEventEntry {
public:
    ~CSwdlUnusualEventEntry();
};

class CSwdlPreConditionItem {
public:
    ~CSwdlPreConditionItem();
};

class CSwdlPreConditionV1Item {
public:
    ~CSwdlPreConditionV1Item();
};

class CSwdlPostConditionV1Row {
public:
    ~CSwdlPostConditionV1Row();
};

class CSwdlPostConditionV1Item {
public:
    ~CSwdlPostConditionV1Item();
};

class CSwdlPostConditionV0Row {
public:
    ~CSwdlPostConditionV0Row();
};

class CSwdlPostConditionV0Item {
public:
    ~CSwdlPostConditionV0Item();
};

class CSwdlIniSection {
public:
    ~CSwdlIniSection();
};

class CSwdlIniEntry {
public:
    ~CSwdlIniEntry();
};

template <class T>
struct CSwdlOwnedPtr {
    T *m_ptr;
};

struct CSwdlUnusualEventPtr : CSwdlOwnedPtr<CSwdlUnusualEventEntry> {
    CSwdlUnusualEventEntry *clone() const __asm__("FUN_0868819c");
    void reset() __asm__("FUN_086881dc");
    CSwdlUnusualEventPtr &operator=(const CSwdlUnusualEventPtr &other) __asm__("FUN_08688210");
};

struct CSwdlPreCondV0StringPtr : CSwdlOwnedPtr<CSwdlString> {
    CSwdlString *clone() const __asm__("FUN_0868d99c");
    CSwdlPreCondV0StringPtr &operator=(const CSwdlPreCondV0StringPtr &other) __asm__("FUN_0868d9e4");
};

struct CSwdlPreCondV0ItemPtr : CSwdlOwnedPtr<CSwdlPreConditionItem> {
    CSwdlPreConditionItem *clone() const __asm__("FUN_0868da40");
    void reset() __asm__("FUN_0868db58");
    CSwdlPreCondV0ItemPtr &operator=(const CSwdlPreCondV0ItemPtr &other) __asm__("FUN_0868dcd8");
};

struct CSwdlPreCondV1StringPtr : CSwdlOwnedPtr<CSwdlString> {
    CSwdlString *clone() const __asm__("FUN_0868f4a0");
    CSwdlPreCondV1StringPtr &operator=(const CSwdlPreCondV1StringPtr &other) __asm__("FUN_0868f4e8");
};

struct CSwdlPreCondV1ItemPtr : CSwdlOwnedPtr<CSwdlPreConditionV1Item> {
    CSwdlPreConditionV1Item *clone() const __asm__("FUN_0868f544");
    void reset() __asm__("FUN_0868f65c");
    CSwdlPreCondV1ItemPtr &operator=(const CSwdlPreCondV1ItemPtr &other) __asm__("FUN_0868f7dc");
};

struct CSwdlPostCondV1RowPtr : CSwdlOwnedPtr<CSwdlPostConditionV1Row> {
    CSwdlPostConditionV1Row *clone() const __asm__("FUN_086929f4");
    CSwdlPostCondV1RowPtr &operator=(const CSwdlPostCondV1RowPtr &other) __asm__("FUN_08692a68");
};

struct CSwdlPostCondV1ItemPtr : CSwdlOwnedPtr<CSwdlPostConditionV1Item> {
    CSwdlPostConditionV1Item *clone() const __asm__("FUN_08692b14");
    void reset() __asm__("FUN_08692dd8");
    CSwdlPostCondV1ItemPtr &operator=(const CSwdlPostCondV1ItemPtr &other) __asm__("FUN_08692eb0");
};

struct CSwdlPostCondV0RowPtr : CSwdlOwnedPtr<CSwdlPostConditionV0Row> {
    CSwdlPostConditionV0Row *clone() const __asm__("FUN_086957cc");
    CSwdlPostCondV0RowPtr &operator=(const CSwdlPostCondV0RowPtr &other) __asm__("FUN_08695840");
};

struct CSwdlPostCondV0ItemPtr : CSwdlOwnedPtr<CSwdlPostConditionV0Item> {
    CSwdlPostConditionV0Item *clone() const __asm__("FUN_086958ec");
    void reset() __asm__("FUN_08695bb0");
    CSwdlPostCondV0ItemPtr &operator=(const CSwdlPostCondV0ItemPtr &other) __asm__("FUN_08695c88");
};

struct CSwdlIniSectionPtr : CSwdlOwnedPtr<CSwdlIniSection> {
    CSwdlIniSection *clone() const __asm__("FUN_086dfa48");
    void reset() __asm__("FUN_086df858");
    CSwdlIniSectionPtr &operator=(const CSwdlIniSectionPtr &other) __asm__("FUN_086e022c");
};

struct CSwdlIniEntryPtr : CSwdlOwnedPtr<CSwdlIniEntry> {
    CSwdlIniEntry *clone() const __asm__("FUN_086e1c50");
    CSwdlIniEntryPtr &operator=(const CSwdlIniEntryPtr &other) __asm__("FUN_086e1c64");
};

void CSwdlUnusualEventPtr::reset()
{
    delete m_ptr;
}

CSwdlUnusualEventPtr &CSwdlUnusualEventPtr::operator=(const CSwdlUnusualEventPtr &other)
{
    if (&other != this) {
        delete m_ptr;
        m_ptr = other.clone();
    }
    return *this;
}

CSwdlPreCondV0StringPtr &CSwdlPreCondV0StringPtr::operator=(const CSwdlPreCondV0StringPtr &other)
{
    if (&other != this) {
        delete m_ptr;
        m_ptr = other.clone();
    }
    return *this;
}

void CSwdlPreCondV0ItemPtr::reset()
{
    delete m_ptr;
}

CSwdlPreCondV0ItemPtr &CSwdlPreCondV0ItemPtr::operator=(const CSwdlPreCondV0ItemPtr &other)
{
    if (&other != this) {
        delete m_ptr;
        m_ptr = other.clone();
    }
    return *this;
}

CSwdlPreCondV1StringPtr &CSwdlPreCondV1StringPtr::operator=(const CSwdlPreCondV1StringPtr &other)
{
    if (&other != this) {
        delete m_ptr;
        m_ptr = other.clone();
    }
    return *this;
}

void CSwdlPreCondV1ItemPtr::reset()
{
    delete m_ptr;
}

CSwdlPreCondV1ItemPtr &CSwdlPreCondV1ItemPtr::operator=(const CSwdlPreCondV1ItemPtr &other)
{
    if (&other != this) {
        delete m_ptr;
        m_ptr = other.clone();
    }
    return *this;
}

CSwdlPostCondV1RowPtr &CSwdlPostCondV1RowPtr::operator=(const CSwdlPostCondV1RowPtr &other)
{
    if (&other != this) {
        delete m_ptr;
        m_ptr = other.clone();
    }
    return *this;
}

void CSwdlPostCondV1ItemPtr::reset()
{
    delete m_ptr;
}

CSwdlPostCondV1ItemPtr &CSwdlPostCondV1ItemPtr::operator=(const CSwdlPostCondV1ItemPtr &other)
{
    if (&other != this) {
        delete m_ptr;
        m_ptr = other.clone();
    }
    return *this;
}

CSwdlPostCondV0RowPtr &CSwdlPostCondV0RowPtr::operator=(const CSwdlPostCondV0RowPtr &other)
{
    if (&other != this) {
        delete m_ptr;
        m_ptr = other.clone();
    }
    return *this;
}

void CSwdlPostCondV0ItemPtr::reset()
{
    delete m_ptr;
}

CSwdlPostCondV0ItemPtr &CSwdlPostCondV0ItemPtr::operator=(const CSwdlPostCondV0ItemPtr &other)
{
    if (&other != this) {
        delete m_ptr;
        m_ptr = other.clone();
    }
    return *this;
}

void CSwdlIniSectionPtr::reset()
{
    delete m_ptr;
}

CSwdlIniSectionPtr &CSwdlIniSectionPtr::operator=(const CSwdlIniSectionPtr &other)
{
    if (&other != this) {
        delete m_ptr;
        m_ptr = other.clone();
    }
    return *this;
}

CSwdlIniEntryPtr &CSwdlIniEntryPtr::operator=(const CSwdlIniEntryPtr &other)
{
    if (&other != this) {
        delete m_ptr;
        m_ptr = other.clone();
    }
    return *this;
}
