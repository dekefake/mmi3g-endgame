/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CSGTelDevVersionInfoApi=0x0952e1b4 _ZN14CBSSClientBaseC2Ev=0x08f72544 _ZN23CSGTelDevVersionInfoApiC1Ev=0x084a6a58 _ZTV34CSGTelDevVersionInfoApiNamedObject=0x0952e410 _ZN13CBSSValueBaseC2Ev=0x084814c8 _ZN34CSGTelDevVersionInfoApiNamedObjectC1Ev=0x084a6af8 */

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

class CSGTelDevVersionInfoApi : public CBSSClientBase {
public:
    CSGTelDevVersionInfoApi();
    virtual ~CSGTelDevVersionInfoApi();
};

class CSGTelDevVersionInfoApiNamedObject : public CBSSValueBase {
public:
    CSGTelDevVersionInfoApiNamedObject();
    virtual ~CSGTelDevVersionInfoApiNamedObject();

    int m_8;
};

CSGTelDevVersionInfoApi::CSGTelDevVersionInfoApi()
{
}

CSGTelDevVersionInfoApiNamedObject::CSGTelDevVersionInfoApiNamedObject()
{
    m_8 = 5;
}
