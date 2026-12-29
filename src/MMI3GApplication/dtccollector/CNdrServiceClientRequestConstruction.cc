/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CNdrMessageC2Ev=0x08f514c0 _ZN24CNdrServiceClientRequestC1Ev=0x0853f5d4 _ZN11CNdrMessageD2Ev=0x08f51538 _ZN24CNdrServiceClientRequestD1Ev=0x0853f5e8 */

class CNdrMessage {
public:
    CNdrMessage();
    ~CNdrMessage();

    int m_0;
};

class CNdrServiceClientRequest : public CNdrMessage {
public:
    CNdrServiceClientRequest();
    ~CNdrServiceClientRequest();
};

CNdrServiceClientRequest::CNdrServiceClientRequest()
{
}

CNdrServiceClientRequest::~CNdrServiceClientRequest()
{
}
