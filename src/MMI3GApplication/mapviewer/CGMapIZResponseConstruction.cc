/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGMapCameraD1Ev=0x0810f6c2 _ZN17CGMapIZAttribute1D1Ev=0x080c0a0c _ZN15CGMapIZResponseD1Ev=0x08d278dc */

class CGMapCamera {
public:
    ~CGMapCamera();

    int m_0;
};

class CGMapIZAttribute1 {
public:
    ~CGMapIZAttribute1();

    int m_0;
};

class CGMapIZResponse {
public:
    ~CGMapIZResponse();

private:
    int m_0[2];
    CGMapIZAttribute1 m_8;
    int m_12[14];
    CGMapCamera m_68;
};

CGMapIZResponse::~CGMapIZResponse()
{
}
