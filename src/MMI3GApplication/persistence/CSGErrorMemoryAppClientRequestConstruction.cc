/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CTmcIdListD2Ev=0x0804d504 _ZN30CSGErrorMemoryAppClientRequestD1Ev=0x0902e7d0 */

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CSGErrorMemoryAppClientRequest : public CTmcIdList {
public:
    ~CSGErrorMemoryAppClientRequest();
};

CSGErrorMemoryAppClientRequest::~CSGErrorMemoryAppClientRequest()
{
}
