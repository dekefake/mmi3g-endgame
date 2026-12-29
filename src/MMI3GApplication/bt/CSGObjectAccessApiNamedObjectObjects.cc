/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CSGObjectAccessApiNamedObject=0x0952b7a0 _ZN13CBSSValueBaseC2Ev=0x084814c8 _ZN29CSGObjectAccessApiNamedObjectC1Ev=0x08493fc4 _ZTV30CSGObjectAccessApiNamedObject2=0x0952b7d0 _ZN30CSGObjectAccessApiNamedObject2C1Ev=0x08494108 */

#pragma interface

class CBSSValueBase {
public:
    CBSSValueBase();
    virtual ~CBSSValueBase();

    int m_4;
};

class CSGObjectAccessApiNamedObject : public CBSSValueBase {
public:
    CSGObjectAccessApiNamedObject();
    virtual ~CSGObjectAccessApiNamedObject();

    int m_8;
};

class CSGObjectAccessApiNamedObject2 : public CBSSValueBase {
public:
    CSGObjectAccessApiNamedObject2();
    virtual ~CSGObjectAccessApiNamedObject2();

    int m_8;
};

CSGObjectAccessApiNamedObject::CSGObjectAccessApiNamedObject()
{
    m_8 = 5;
}

CSGObjectAccessApiNamedObject2::CSGObjectAccessApiNamedObject2()
{
    m_8 = 1;
}
