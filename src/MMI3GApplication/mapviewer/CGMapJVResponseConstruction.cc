/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CGMapIZAttribute1D1Ev=0x080c0a0c _ZN15CGMapJVResponseD1Ev=0x08d2517c */

class CGMapIZAttribute1 {
public:
    ~CGMapIZAttribute1();

    int m_0;
};

class CGMapJVResponse {
public:
    ~CGMapJVResponse();

private:
    int m_0[2];
    CGMapIZAttribute1 m_8;
};

CGMapJVResponse::~CGMapJVResponse()
{
}
