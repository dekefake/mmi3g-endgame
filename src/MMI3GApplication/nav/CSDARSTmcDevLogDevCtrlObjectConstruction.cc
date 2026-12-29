/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV28CSDARSTmcDevLogDevCtrlObject=0x0940a148 _ZN9CHBObjectC2Ev=0x08075388 _ZN22CSDARSTmcDevLogDevCtrlC1Ev=0x081b6f1c _ZN28CSDARSTmcDevLogDevCtrlObjectC1Ev=0x081b6800 */

#pragma interface

class CHBObject {
public:
    CHBObject();
    virtual ~CHBObject();

    int m_4[4];
};

class CSDARSTmcDevLogDevCtrl {
public:
    CSDARSTmcDevLogDevCtrl();

    int m_0;
};

class CSDARSTmcDevLogDevCtrlObject : public CHBObject {
public:
    CSDARSTmcDevLogDevCtrlObject();
    virtual ~CSDARSTmcDevLogDevCtrlObject();

private:
    CSDARSTmcDevLogDevCtrl m_20;
};

CSDARSTmcDevLogDevCtrlObject::CSDARSTmcDevLogDevCtrlObject()
{
}
