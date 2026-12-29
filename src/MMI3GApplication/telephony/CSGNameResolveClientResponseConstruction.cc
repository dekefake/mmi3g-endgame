/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CNameResolveRequestD1Ev=0x08f7e2a8 _ZN28CSGNameResolveClientResponseD1Ev=0x084731d4 */

class CNameResolveRequest {
public:
    ~CNameResolveRequest();

    int m_0;
};

class CSGNameResolveClientResponse {
public:
    ~CSGNameResolveClientResponse();

private:
    int m_0[2];
    CNameResolveRequest m_8;
};

CSGNameResolveClientResponse::~CSGNameResolveClientResponse()
{
}
