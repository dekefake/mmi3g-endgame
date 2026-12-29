/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CSGTelDevVCardApiNamedObject2=0x0952c818 _ZN13CBSSValueBaseC2Ev=0x084814c8 _ZN29CSGTelDevVCardApiNamedObject2C1Ev=0x0849fdd8 _ZTV28CSGTelDevVCardApiNamedObject=0x0952c7f8 _ZN28CSGTelDevVCardApiNamedObjectC1Ev=0x084a00dc */

#pragma interface

class CBSSValueBase {
public:
    CBSSValueBase();
    virtual ~CBSSValueBase();

    int m_4;
};

class CSGTelDevVCardApiNamedObject : public CBSSValueBase {
public:
    CSGTelDevVCardApiNamedObject();
    virtual ~CSGTelDevVCardApiNamedObject();

    int m_8;
};

class CSGTelDevVCardApiNamedObject2 : public CBSSValueBase {
public:
    CSGTelDevVCardApiNamedObject2();
    virtual ~CSGTelDevVCardApiNamedObject2();

    int m_8;
};

CSGTelDevVCardApiNamedObject2::CSGTelDevVCardApiNamedObject2()
{
    m_8 = 5;
}

CSGTelDevVCardApiNamedObject::CSGTelDevVCardApiNamedObject()
{
    m_8 = 2;
}
