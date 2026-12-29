/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CBthsIntListC1Ev=0x08073e7c _ZN26CSGTmcWindowClientResponseC1Ev=0x080ec7ac */

class CBthsIntList {
public:
    CBthsIntList();

    int m_0;
};

class CSGTmcWindowClientResponse {
public:
    CSGTmcWindowClientResponse();

private:
    int m_0[2];
    CBthsIntList m_8;
};

CSGTmcWindowClientResponse::CSGTmcWindowClientResponse()
{
}
