/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CSGTelDevSWUpdateApi=0x09537588 _ZN14CBSSClientBaseC2Ev=0x08f72544 _ZN20CSGTelDevSWUpdateApiC1Ev=0x084bc328 _ZTV32CSGTelDevSWUpdateApiNamedObject2=0x09537abc _ZN13CBSSValueBaseC2Ev=0x084814c8 _ZN32CSGTelDevSWUpdateApiNamedObject2C1Ev=0x084bc3c8 _ZTV31CSGTelDevSWUpdateApiNamedObject=0x09537a9c _ZN31CSGTelDevSWUpdateApiNamedObjectC1Ev=0x084bc578 */

#pragma interface

class CBSSClientBase {
public:
    CBSSClientBase();
    virtual ~CBSSClientBase();
};

class CBSSValueBase {
public:
    CBSSValueBase();
    virtual ~CBSSValueBase();

    int m_4;
};

class CSGTelDevSWUpdateApi : public CBSSClientBase {
public:
    CSGTelDevSWUpdateApi();
    virtual ~CSGTelDevSWUpdateApi();
};

class CSGTelDevSWUpdateApiNamedObject : public CBSSValueBase {
public:
    CSGTelDevSWUpdateApiNamedObject();
    virtual ~CSGTelDevSWUpdateApiNamedObject();

    int m_8;
};

class CSGTelDevSWUpdateApiNamedObject2 : public CBSSValueBase {
public:
    CSGTelDevSWUpdateApiNamedObject2();
    virtual ~CSGTelDevSWUpdateApiNamedObject2();

    int m_8;
};

CSGTelDevSWUpdateApi::CSGTelDevSWUpdateApi()
{
}

CSGTelDevSWUpdateApiNamedObject2::CSGTelDevSWUpdateApiNamedObject2()
{
    m_8 = 4;
}

CSGTelDevSWUpdateApiNamedObject::CSGTelDevSWUpdateApiNamedObject()
{
    m_8 = 2;
}
