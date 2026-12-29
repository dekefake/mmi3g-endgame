/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CNavTextObject=0x0940926c _ZN9CHBObjectC2Ev=0x08075388 _ZN22CTMCTunerDevLogDevCtrlC1Ev=0x081b115c _ZN14CNavTextObjectC1Ev=0x081b0b10 */

#pragma interface

class CHBObject {
public:
    CHBObject();
    virtual ~CHBObject();

    int m_4[4];
};

class CTMCTunerDevLogDevCtrl {
public:
    CTMCTunerDevLogDevCtrl();

    int m_0;
};

class CNavTextObject : public CHBObject {
public:
    CNavTextObject();
    virtual ~CNavTextObject();

private:
    CTMCTunerDevLogDevCtrl m_20;
};

CNavTextObject::CNavTextObject()
{
}
