/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CListenerRegistryC1Ev=0x08389578 _ZN17CListenerRegistryD1Ev=0x083895f4 _ZTV14CAudioListener=0x094e51dc _ZN9CHBStringC1ERKS_=0x08078b38 _ZN14CAudioListenerC1EPvRK9CHBString=0x0838978c _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN11CClientListC1Ev=0x0838bef0 */
#include "CHBString.h"

#pragma interface

class CAudioListener {
public:
    CAudioListener(void *value, const CHBString &string);
    virtual ~CAudioListener();

    void *m_4;
    CHBString m_8;
};

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CClientList : public CGPointerListBase {
public:
    CClientList();

    int m_12;
};

class CListenerRegistry {
public:
    CListenerRegistry();
    ~CListenerRegistry();
    void clear() __asm__("FUN_08389594");
    void release() __asm__("FUN_083895f4");
};

void *hbMemset(CListenerRegistry *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CListenerRegistry::CListenerRegistry()
{
    hbMemset(this, 0, 256);
}

void CListenerRegistry::release()
{
    clear();
}

CAudioListener::CAudioListener(void *value, const CHBString &string)
    : m_4(value), m_8(string)
{
}

CClientList::CClientList()
{
    m_12 = 0;
}
