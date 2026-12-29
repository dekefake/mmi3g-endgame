/* cflags: -gcc=3.4 -Os -fno-exceptions -fno-rtti */
/* asmtree-syms: _ZTV14CRBDiagRequest=0x09a249f4 _ZN14CRBDiagRequestC2EP12CRBDiagBlockti=0x093a6d78 _ZN14CRBDiagRequestC1EP12CRBDiagBlockti=0x093a6d98 */
#pragma interface

class CRBDiagBlock;

class CRBDiagRequest {
public:
    CRBDiagRequest(CRBDiagBlock *block, unsigned short serviceId, int param);
    virtual ~CRBDiagRequest();

    CRBDiagBlock *m_block;
    unsigned short m_serviceId;
    int m_param;
};

CRBDiagRequest::CRBDiagRequest(CRBDiagBlock *block, unsigned short serviceId, int param)
    : m_block(block)
    , m_serviceId(serviceId)
    , m_param(param)
{
}
