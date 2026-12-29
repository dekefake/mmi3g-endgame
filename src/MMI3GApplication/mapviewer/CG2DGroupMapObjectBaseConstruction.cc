/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV22CG2DGroupMapObjectBase=0x09a0dc20 _ZN26CG2DGroupMapObjectBaseDataC1Ev=0x0931ebd4 _ZN11CScreenRectC1Ev=0x080bbd60 _ZN22CG2DGroupMapObjectBaseC1Ei=0x0931ec58 */

#pragma interface

class CG2DGroupMapObjectBaseData {
public:
    CG2DGroupMapObjectBaseData();

    int m_0;
};

class CScreenRect {
public:
    CScreenRect();

    int m_0;
};

class CG2DGroupMapObjectBase {
public:
    CG2DGroupMapObjectBase(int value);
    virtual ~CG2DGroupMapObjectBase();

private:
    CG2DGroupMapObjectBaseData m_4;
    int m_8[3];
    CScreenRect m_20;
    int m_24[3];
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
};

CG2DGroupMapObjectBase::CG2DGroupMapObjectBase(int value)
{
    m_40 = 1;
    m_36 = 0;
    m_44 = 13;
    m_48 = value;
    m_52 = 0;
}
