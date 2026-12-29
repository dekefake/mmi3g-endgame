/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CMapJVResponseDataC1Ev=0x080c09d4 _ZN15CGMapJVResponseC1Ev=0x08d251fc */

class CMapJVResponseData {
public:
    CMapJVResponseData();

    int m_0;
};

class CGMapJVResponse {
public:
    CGMapJVResponse();

private:
    int m_0[2];
    CMapJVResponseData m_8;
};

CGMapJVResponse::CGMapJVResponse()
{
}
