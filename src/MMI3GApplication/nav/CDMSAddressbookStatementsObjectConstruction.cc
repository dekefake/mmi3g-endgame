/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV31CDMSAddressbookStatementsObject=0x0958acf8 _ZN15CDmsViewObject2D2Ev=0x08f5b2a4 _ZN31CDMSAddressbookStatementsObjectD1Ev=0x085cbab0 _ZN31CDMSAddressbookStatementsObjectD0Ev=0x085cbad0 _ZdlPv=0x0807e414 */

#pragma interface

class CDmsViewObject2 {
public:
    virtual ~CDmsViewObject2();
};

class CDMSAddressbookStatementsObject : public CDmsViewObject2 {
public:
    virtual ~CDMSAddressbookStatementsObject();
};

CDMSAddressbookStatementsObject::~CDMSAddressbookStatementsObject()
{
}
