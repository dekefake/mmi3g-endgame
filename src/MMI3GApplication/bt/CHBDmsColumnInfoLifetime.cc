/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CHBDmsColumnInfoC1EP9BtObject2=0x08f614dc _ZTV16CHBDmsColumnInfo=0x0993072c */
#pragma interface

class BtObject2;
class CHBDmsSqlViewSchema;
class CHBDmsColumnInfo;

class BtObject2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual int vf0c();
};

class CHBDmsSqlViewSchema {
public:
    virtual ~CHBDmsSqlViewSchema();
    void read(BtObject2 *) __asm__("FUN_08f61430");
};

class CHBDmsColumnInfo : public CHBDmsSqlViewSchema {
public:
    CHBDmsColumnInfo(BtObject2 *);
    virtual ~CHBDmsColumnInfo();

    char m_4[4];
};

void btObjectCall(void *, int) __asm__("FUN_08f60f9c");

CHBDmsColumnInfo::CHBDmsColumnInfo(BtObject2 *data)
{
    btObjectCall(m_4, data->vf0c());
    read(data);
}
