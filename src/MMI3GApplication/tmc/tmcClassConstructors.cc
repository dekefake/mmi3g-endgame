/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CTmcStorageIdObject=0x093e74bc _ZN19CTmcStorageIdObjectC1Ev=0x0804f080 _ZTV10CTmcObject=0x093e7cbc _ZN10CTmcObjectC1Ev=0x080fafb4 */

#pragma interface

class CTmcStorageIdObject {
public:
    CTmcStorageIdObject();
    virtual void vf0();
};

class CTmcObject {
public:
    CTmcObject();
    virtual void vf0();

private:
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CTmcStorageIdObject::CTmcStorageIdObject()
{
}

CTmcObject::CTmcObject() : m_4(0), m_8(0), m_12(0), m_16(0), m_20(0)
{
}
