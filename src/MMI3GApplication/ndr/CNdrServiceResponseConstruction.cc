/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CNdrMessageC2Ev=0x08f514c0 _ZN19CNdrServiceResponseC1Ev=0x085405ac _ZN11CNdrMessageD2Ev=0x08f51538 _ZN19CNdrServiceResponseD1Ev=0x085405f0 */

class CNdrMessage {
public:
    CNdrMessage();
    ~CNdrMessage();

    int m_0;
};

class CNdrServiceResponse : public CNdrMessage {
public:
    CNdrServiceResponse();
    ~CNdrServiceResponse();
};

CNdrServiceResponse::CNdrServiceResponse()
{
}

CNdrServiceResponse::~CNdrServiceResponse()
{
}
