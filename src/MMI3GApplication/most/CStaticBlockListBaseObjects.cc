/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CStaticBlockListBase=0x095df6ec _ZN24CStaticBlockListBaseDataD1Ev=0x087489a0 _ZN25CStaticBlockListBaseData2D1Ev=0x087488d8 _ZN20CStaticBlockListBaseD1Ev=0x087489fc _ZN20CStaticBlockListBaseD0Ev=0x087489b8 _ZdlPv=0x0807e414 */

#pragma interface

class CStaticBlockListBaseData {
public:
    ~CStaticBlockListBaseData();

    int m_0;
};

class CStaticBlockListBaseData2 {
public:
    ~CStaticBlockListBaseData2();

    int m_0;
};

class CStaticBlockListBase {
public:
    virtual ~CStaticBlockListBase();
    void clear() __asm__("FUN_0874881c");

private:
    CStaticBlockListBaseData2 m_4;
    int m_8[9];
    CStaticBlockListBaseData m_44;
};

CStaticBlockListBase::~CStaticBlockListBase()
{
    clear();
}
