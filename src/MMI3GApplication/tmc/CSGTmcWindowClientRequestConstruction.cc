/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CTmcWindowItemsD1Ev=0x080e0528 _ZN13CTmcEventListD1Ev=0x080dd230 _ZN25CSGTmcWindowClientRequestD1Ev=0x080ecc20 */

class CTmcWindowItems {
public:
    ~CTmcWindowItems();

    int m_0;
};

class CTmcEventList {
public:
    ~CTmcEventList();

    int m_0;
};

class CSGTmcWindowClientRequest {
public:
    ~CSGTmcWindowClientRequest();

private:
    int m_0;
    CTmcEventList m_4;
    int m_8[52];
    CTmcWindowItems m_216;
};

CSGTmcWindowClientRequest::~CSGTmcWindowClientRequest()
{
}
