/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CHBDmsViewClientC2Ev=0x08f5dda0 _ZN19CHBDmsSqlClientViewC1Ev=0x08f5deb0 _ZTV19CHBDmsSqlClientView=0x09930480 */
#pragma interface

class CHBVariant;
class CDmsListItemA;

class SData {
public:
    char m_data[4];
};

class CHBVariantList {
public:
    int get(int index, CHBVariant &value) __asm__("FUN_08f5b608");

    char m_unused0[4];
    SData m_4;
};

class CHBDmsViewClient {
public:
    CHBDmsViewClient();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();

    char m_unused4[12];
};

class CHBInterface {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
};

class CHBInterface2 {
public:
    virtual void vf00();
};

class CHBDmsSqlClientView : public CHBDmsViewClient, public CHBInterface, public CHBInterface2 {
public:
    CHBDmsSqlClientView();
};

class SData2 {
public:
    char m_data[4];
};

class CHBVariantMap {
public:
    int get2(int row, CDmsListItemA &values) __asm__("FUN_08f5ec10");

    char m_unused0[4];
    SData2 m_4;
};

int dmsGetContainerC(SData *) __asm__("FUN_0831a880");
int dmsEntryListAt(int, int, CHBVariant *) __asm__("FUN_08328100");
int dmsGetContainerA(SData2 *) __asm__("FUN_0831c4d0");
int dmsReadItemA(int, int, CDmsListItemA &) __asm__("FUN_0831cf24");

int CHBVariantList::get(int index, CHBVariant &value)
{
    return dmsEntryListAt(dmsGetContainerC(&m_4), index, &value);
}

CHBDmsSqlClientView::CHBDmsSqlClientView()
{
}

int CHBVariantMap::get2(int row, CDmsListItemA &values)
{
    return dmsReadItemA(dmsGetContainerA(&m_4), row, values);
}
