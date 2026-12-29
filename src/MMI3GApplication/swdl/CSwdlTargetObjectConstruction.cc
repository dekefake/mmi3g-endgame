/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CSwdlTargetObject=0x095cdd28 _ZN17CSwdlTargetObjectC1Ei=0x086dfa10 */

#pragma interface

class CSwdlTargetObjectData {
public:
    void init(int value1, int value2) __asm__("FUN_086df9f0");

    int m_0;
};

class CSwdlTargetObject {
public:
    CSwdlTargetObject(int value);
    virtual ~CSwdlTargetObject();

private:
    CSwdlTargetObjectData m_4;
    int m_8[4];
    int m_24;
    int m_28;
    int m_32;
};

CSwdlTargetObject::CSwdlTargetObject(int value)
{
    m_4.init(4, 25);
    m_24 = value;
    m_28 = 0;
    m_32 = 0;
}
