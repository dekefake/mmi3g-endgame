/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CNavSignpost=0x09868e54 _ZN16CNavSignpostDataD1Ev=0x081d0f84 _ZN12CNavSignPostD1Ev=0x08e33e90 _ZN12CNavSignpostD1Ev=0x08e33924 _ZN12CNavSignpostD0Ev=0x08e338e0 _ZdlPv=0x0807e414 */

#pragma interface

class CNavSignPost {
public:
    ~CNavSignPost();

    int m_0;
};

class CNavSignpostData {
public:
    ~CNavSignpostData();

    int m_0;
};

class CNavSignpost {
public:
    virtual ~CNavSignpost();
    void clear() __asm__("FUN_08e338c8");

private:
    CNavSignPost m_4;
    int m_8[8];
    CNavSignpostData m_40;
};

CNavSignpost::~CNavSignpost()
{
    clear();
}
