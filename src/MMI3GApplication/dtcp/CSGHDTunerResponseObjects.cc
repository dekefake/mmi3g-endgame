/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CSGHDTunerAttribute1D1Ev=0x08f6c748 _ZN18CSGHDTunerResponseD1Ev=0x0844367c */

class CSGHDTunerAttribute1 {
public:
    ~CSGHDTunerAttribute1();

    int m_0;
};

class CSGHDTunerResponse {
public:
    ~CSGHDTunerResponse();

private:
    int m_0;
    CSGHDTunerAttribute1 m_4;
};

CSGHDTunerResponse::~CSGHDTunerResponse()
{
}
