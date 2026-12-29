/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBBinaryPtrC1Ei=0x0832253c _ZN13CHBBinaryDataC1Ev=0x0832c774 _ZN13CHBVariantMapC1Ev=0x083274e4 _ZN13CHBVariantMapC2Eii=0x08327b8c _ZN14CHBVariantListC2Eii=0x08328704 _ZN15CHBVariantList2C1Ev=0x08328944 _ZN15CHBVariantTableC2Eii=0x083272d8 _ZN16CHBVariantTable2C1Ev=0x08327dec _ZTV13CHBVariantMap=0x094893f0 _ZTV15CHBVariantList2=0x094894b0 _ZTV16CHBVariantTable2=0x09489454 */
#pragma interface

class CHBVariantTable {
public:
    CHBVariantTable(int, int);
    ~CHBVariantTable();
    virtual void vf00();
};

class CHBVariantMap : public CHBVariantTable {
public:
    CHBVariantMap();
    CHBVariantMap(int, int);
    ~CHBVariantMap();
    virtual void vf00();
};

class CHBVariantTable2 : public CHBVariantMap {
public:
    CHBVariantTable2();
};

class CHBVariantList {
public:
    CHBVariantList(int, int);
    ~CHBVariantList();
    virtual void vf00();
};

class CHBVariantList2 : public CHBVariantList {
public:
    CHBVariantList2();
};

class CHBBinaryPtr {
public:
    CHBBinaryPtr(int);
    ~CHBBinaryPtr();

    char m_data[4];
};

class CHBBinaryData {
public:
    CHBBinaryData();
    void retain() __asm__("FUN_0832c6cc");

    CHBBinaryPtr m_0;
};

class SData {
public:
    int get0() __asm__("FUN_08327234");
};

class SData2 {
public:
    int get02() __asm__("FUN_08327a78");
};

class SData3 {
public:
    int get03() __asm__("FUN_083286ac");
};

class SDmsData_5 {
public:
    int get04() __asm__("FUN_0832c540");
};

extern SData g_data __asm__("d_09cd8c58");
extern SData2 g_data2 __asm__("d_09cd8c5c");
extern SData3 g_data3 __asm__("d_09cd8c60");
extern SDmsData_5 g_dmsData_ __asm__("d_09cd8c98");

CHBVariantMap::CHBVariantMap()
    : CHBVariantTable(g_data.get0(), 1)
{
}

CHBVariantTable2::CHBVariantTable2()
    : CHBVariantMap(g_data2.get02(), 1)
{
}

CHBVariantList2::CHBVariantList2()
    : CHBVariantList(g_data3.get03(), 1)
{
}

CHBBinaryData::CHBBinaryData()
    : m_0(g_dmsData_.get04())
{
    retain();
}
