/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSwdlFlashInfoObject=0x095c277c _ZN24CSwdlFlashInfoObjectDataD1Ev=0x086abb1c _ZN20CSwdlFlashInfoObjectD1Ev=0x086abb74 _ZN20CSwdlFlashInfoObjectD0Ev=0x086abc40 _ZdlPv=0x0807e414 */

#pragma interface

class CSwdlFlashInfoObjectData {
public:
    ~CSwdlFlashInfoObjectData();

    int m_0;
};

class CSwdlFlashInfoObject {
public:
    virtual ~CSwdlFlashInfoObject();

private:
    CSwdlFlashInfoObjectData m_4;
};

CSwdlFlashInfoObject::~CSwdlFlashInfoObject()
{
}
