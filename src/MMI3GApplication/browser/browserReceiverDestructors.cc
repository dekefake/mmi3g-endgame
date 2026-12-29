/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CHBDmsSqlClientTransactionD2Ev=0x08f61ea0 _ZTV14CBrowserObject=0x09930898 _ZN14CBrowserObjectD1Ev=0x08f62f54 */

#pragma interface

class CHBDmsSqlClientTransaction {
public:
    virtual ~CHBDmsSqlClientTransaction();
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

    int m_4[3];
};

class CHBSecondaryInterface {
public:
    virtual void notify();
};

class CBrowserObject : public CHBDmsSqlClientTransaction, public CHBSecondaryInterface {
public:
    virtual ~CBrowserObject();
};

CBrowserObject::~CBrowserObject()
{
}
