/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CSGTelDevDialUpApi=0x0952b998 _ZN14CBSSClientBaseC2Ev=0x08f72544 _ZN18CSGTelDevDialUpApiC1Ev=0x0849ebb8 _ZTV26CSGTelDevDialUpNamedObject=0x0952bf9c _ZN13CBSSValueBaseC2Ev=0x084814c8 _ZN26CSGTelDevDialUpNamedObjectC1Ev=0x0849ec5c */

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

class CSGTelDevDialUpApi : public CBSSClientBase {
public:
    CSGTelDevDialUpApi();
    virtual ~CSGTelDevDialUpApi();
};

class CSGTelDevDialUpNamedObject : public CBSSValueBase {
public:
    CSGTelDevDialUpNamedObject();
    virtual ~CSGTelDevDialUpNamedObject();

    int m_8;
};

CSGTelDevDialUpApi::CSGTelDevDialUpApi()
{
}

CSGTelDevDialUpNamedObject::CSGTelDevDialUpNamedObject()
{
    m_8 = 5;
}
