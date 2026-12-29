/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CASWDLUpdateResultObject=0x095b2c04 _ZN24CASWDLUpdateResultObjectC1Ei=0x08656478 */

#pragma interface

class CASWDLUpdateResultObjectData {
public:
    void init(int value1, int value2) __asm__("FUN_08656458");

    int m_0;
};

class CASWDLUpdateResultObject {
public:
    CASWDLUpdateResultObject(int value);
    virtual ~CASWDLUpdateResultObject();

private:
    CASWDLUpdateResultObjectData m_4;
    int m_8[36];
    int m_152;
};

CASWDLUpdateResultObject::CASWDLUpdateResultObject(int value)
{
    m_4.init(1, 4);
    m_152 = value;
}
