/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CGGRImageQnx=0x09830108 _ZN15CGRImageQnxDataD1Ev=0x08d11a6c _ZN15CGRImageQnxBaseD2Ev=0x08d0f17c _ZN12CGGRImageQnxD1Ev=0x08d0f82c _ZN12CGGRImageQnxD0Ev=0x08d0f868 _ZdlPv=0x0807e414 */

#pragma interface

class CGRImageQnxBase {
public:
    virtual ~CGRImageQnxBase();

    int m_4[7];
};

class CGRImageQnxData {
public:
    ~CGRImageQnxData();

    int m_0;
};

class CGGRImageQnx : public CGRImageQnxBase {
public:
    virtual ~CGGRImageQnx();

private:
    CGRImageQnxData m_32;
    int m_36[4];
    CGRImageQnxData m_52;
};

CGGRImageQnx::~CGGRImageQnx()
{
}
