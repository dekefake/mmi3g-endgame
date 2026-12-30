/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CValueBase=0x09a31388 _ZN10CBtRecord1C1Ev=0x087370b8 _ZN16CBtRecord1Field1C1Ev=0x087323f0 _ZN16CBtRecord1Field2C1Ev=0x08732700 _ZN16CBtRecord1Field3C1Ev=0x08732720 */
#pragma interface

struct CValueBase {
    CValueBase() {}
    virtual ~CValueBase();
};
struct CBtRecord1Field1 {
    CBtRecord1Field1();
    char m_[20];
};
struct CBtRecord1Field2 {
    CBtRecord1Field2();
    char m_[28];
};
struct CBtRecord1Field3 {
    CBtRecord1Field3();
    char m_[24];
};
struct CBtRecord1 {
    CBtRecord1();
    CBtRecord1Field1 m_0;
    CBtRecord1Field2 m_20;
    CBtRecord1Field3 m_48;
    int m_72;
    int m_76;
    int m_80;
    CValueBase m_84;
};

CBtRecord1::CBtRecord1() : m_72(0), m_76(0), m_80(0)
{
}
