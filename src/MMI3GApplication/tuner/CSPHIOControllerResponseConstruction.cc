/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN24CSPHIOControllerResponseD1Ev=0x09181d40 */

class CPersistenceData {
public:
    ~CPersistenceData();

    int m_0;
};

class CSPHIOControllerResponse {
public:
    ~CSPHIOControllerResponse();

private:
    CPersistenceData m_0;
    int m_4[5];
    CPersistenceData m_24;
};

CSPHIOControllerResponse::~CSPHIOControllerResponse()
{
}
