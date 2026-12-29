/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CMoipRequestObject=0x094029b4 _ZN18CMoipRequestObjectC1Eii=0x08182610 _ZTV17CMoipServerObject=0x0985bd94 _ZN17CMoipServerObjectC1Es=0x08df5c04 */
#pragma interface

class CMoipIdHolder {
public:
    CMoipIdHolder(int id) : m_id(id) {}
    int m_id;
};

class CMoipRequestObject : public CMoipIdHolder {
public:
    CMoipRequestObject(int id, int param);
    virtual ~CMoipRequestObject();
    int m_param;
};

class CMoipServerObject {
public:
    CMoipServerObject(short port);
    virtual ~CMoipServerObject();
    short m_port;
};

CMoipRequestObject::CMoipRequestObject(int id, int param)
    : CMoipIdHolder(id)
    , m_param(param)
{
}

CMoipServerObject::CMoipServerObject(short port)
    : m_port(port)
{
}
