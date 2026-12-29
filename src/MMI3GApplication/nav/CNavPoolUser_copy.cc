/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CNavPoolSessionC1ERKS_=0x082e8930 _ZN8CNavPoolC2ERKS_=0x082e88e0 _ZTV15CNavPoolSession=0x09466a4c */
#pragma interface

class CNavPool {
public:
    CNavPool(const CNavPool &pool);
    virtual ~CNavPool();

private:
    int m_4[32];
};

class CNavPoolSession : public CNavPool {
public:
    CNavPoolSession(const CNavPoolSession &session);
    virtual ~CNavPoolSession();

private:
    int m_session;
};

CNavPoolSession::CNavPoolSession(const CNavPoolSession &session) : CNavPool(session), m_session(session.m_session)
{
}
