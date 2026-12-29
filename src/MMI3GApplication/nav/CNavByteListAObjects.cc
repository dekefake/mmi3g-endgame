/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CNavByteListA=0x0986a054 _ZN17CNavByteListADataD1Ev=0x081d04a0 _ZN13CNavByteListAD0Ev=0x08e3d8f8 _ZdlPv=0x0807e414 */

#pragma interface

class CNavByteListAData {
public:
    ~CNavByteListAData();

    int m_0;
};

class CNavByteListA {
public:
    virtual ~CNavByteListA();
    void release() __asm__("FUN_0937458c");

private:
    CNavByteListAData m_4;
};

CNavByteListA::~CNavByteListA()
{
    release();
}
