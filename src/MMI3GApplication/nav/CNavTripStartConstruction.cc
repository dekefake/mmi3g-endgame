/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CNavTripStart=0x09869bf8 _ZN17CNavTripStartDataD1Ev=0x08e3a6e4 _ZN13CNavTripStartD1Ev=0x08e3aab0 _ZN13CNavTripStartD0Ev=0x08e3aa6c _ZdlPv=0x0807e414 _ZN13CNavTripStartD2Ev=0x08e3aaec */

#pragma interface

class CNavTripStartData {
public:
    ~CNavTripStartData();
    void clear() __asm__("FUN_08e3a99c");

    int m_0;
};

class CNavTripStart {
public:
    virtual ~CNavTripStart();

private:
    int m_4;
    CNavTripStartData m_8;
};

CNavTripStart::~CNavTripStart()
{
    m_8.clear();
    m_4 = 0;
}
