/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CWPNavigationFromMMI=0x0941839c _ZN15CNavOrderVectorD1Ev=0x08e46964 _ZN14CMrdRingReaderD2Ev=0x08e45ee4 _ZN20CWPNavigationFromMMID1Ev=0x081f8750 _ZN20CWPNavigationFromMMID0Ev=0x081f870c _ZdlPv=0x0807e414 */

#pragma interface

class CMrdRingReader {
public:
    virtual ~CMrdRingReader();

    int m_4;
};

class CNavOrderVector {
public:
    ~CNavOrderVector();

    int m_0;
};

class CWPNavigationFromMMI : public CMrdRingReader {
public:
    virtual ~CWPNavigationFromMMI();
    void release(int value7) __asm__("FUN_081f869c");

private:
    CNavOrderVector m_8;
};

CWPNavigationFromMMI::~CWPNavigationFromMMI()
{
    release(1);
}
