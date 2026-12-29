/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV25CASWDLStartAppEntryObject=0x095c83a0 _ZN29CASWDLStartAppEntryObjectDataD1Ev=0x086c9c34 _ZN25CASWDLStartAppEntryObjectD1Ev=0x086c9c8c _ZN25CASWDLStartAppEntryObjectD0Ev=0x086c9cac _ZdlPv=0x0807e414 */

#pragma interface

class CASWDLStartAppEntryObjectData {
public:
    ~CASWDLStartAppEntryObjectData();

    int m_0;
};

class CASWDLStartAppEntryObject {
public:
    virtual ~CASWDLStartAppEntryObject();

private:
    CASWDLStartAppEntryObjectData m_4;
};

CASWDLStartAppEntryObject::~CASWDLStartAppEntryObject()
{
}
