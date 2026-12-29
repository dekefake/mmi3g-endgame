/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN23CSPHIOControllerRequestD1Ev=0x091821f4 _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN23CSPHIOControllerRequestC1Ev=0x09182274 */

class CPersistenceData {
public:
    CPersistenceData();
    ~CPersistenceData();

    int m_0;
};

class CSPHIOControllerRequest {
public:
    CSPHIOControllerRequest();
    ~CSPHIOControllerRequest();

private:
    int m_0;
    CPersistenceData m_4;
};

CSPHIOControllerRequest::~CSPHIOControllerRequest()
{
}

CSPHIOControllerRequest::CSPHIOControllerRequest()
{
}
