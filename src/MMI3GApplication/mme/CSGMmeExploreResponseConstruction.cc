/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CExploreItemListD1Ev=0x083f0864 _ZN9CHBStringD1Ev=0x08077774 _ZN21CSGMmeExploreResponseD1Ev=0x08454d24 _ZN16CExploreItemListC1Ev=0x083f0844 _ZN21CSGMmeExploreResponseC1Ev=0x08454dc0 */
#include "CHBString.h"

class CExploreItemList {
public:
    CExploreItemList();
    ~CExploreItemList();

    int m_0;
};

class CSGMmeExploreResponse {
public:
    CSGMmeExploreResponse();
    ~CSGMmeExploreResponse();

private:
    int m_0[4];
    CHBString m_16;
    CHBString m_20;
    CExploreItemList m_24;
};

CSGMmeExploreResponse::~CSGMmeExploreResponse()
{
}

CSGMmeExploreResponse::CSGMmeExploreResponse()
{
}
