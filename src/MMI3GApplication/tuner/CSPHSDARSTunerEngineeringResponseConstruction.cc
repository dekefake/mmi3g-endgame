/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN35CSPHSDARSTunerEngineeringAttribute1D1Ev=0x091a2cf8 _ZN33CSPHSDARSTunerEngineeringResponseD1Ev=0x091a3f48 */

class CSPHSDARSTunerEngineeringAttribute1 {
public:
    ~CSPHSDARSTunerEngineeringAttribute1();

    int m_0;
};

class CSPHSDARSTunerEngineeringResponse {
public:
    ~CSPHSDARSTunerEngineeringResponse();

private:
    int m_0[4];
    CSPHSDARSTunerEngineeringAttribute1 m_16;
};

CSPHSDARSTunerEngineeringResponse::~CSPHSDARSTunerEngineeringResponse()
{
}
