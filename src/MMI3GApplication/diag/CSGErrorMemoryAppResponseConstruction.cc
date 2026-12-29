/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CSGErrorMemoryAppResponseC1ERKS_=0x0902ad88 */

class CSGErrorMemoryAppResponse {
public:
    CSGErrorMemoryAppResponse(const CSGErrorMemoryAppResponse &other);

private:
    int m_0;
};

CSGErrorMemoryAppResponse::CSGErrorMemoryAppResponse(const CSGErrorMemoryAppResponse &other)
{
    m_0 = other.m_0;
}
