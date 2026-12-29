/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CSGDTCPParamLoaderResponseC1ERKS_=0x0852513c */

class CSGDTCPParamLoaderResponse {
public:
    CSGDTCPParamLoaderResponse(const CSGDTCPParamLoaderResponse &other);

private:
    int m_0;
};

CSGDTCPParamLoaderResponse::CSGDTCPParamLoaderResponse(const CSGDTCPParamLoaderResponse &other)
{
    m_0 = other.m_0;
}
