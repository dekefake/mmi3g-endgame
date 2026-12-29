/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CNameResolveRequestC2Ev=0x08f7e2e8 _ZN27CSGNameResolveClientRequestC1Ev=0x08473564 _ZN19CNameResolveRequestD2Ev=0x08f7e2a8 _ZN27CSGNameResolveClientRequestD1Ev=0x08473578 */

class CNameResolveRequest {
public:
    CNameResolveRequest();
    ~CNameResolveRequest();

    int m_0;
};

class CSGNameResolveClientRequest : public CNameResolveRequest {
public:
    CSGNameResolveClientRequest();
    ~CSGNameResolveClientRequest();
};

CSGNameResolveClientRequest::CSGNameResolveClientRequest()
{
}

CSGNameResolveClientRequest::~CSGNameResolveClientRequest()
{
}
