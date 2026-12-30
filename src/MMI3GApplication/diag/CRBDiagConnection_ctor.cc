/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CRBDiagRequestC2EP12CRBDiagBlockii=0x093a6d78 _ZTV17CRBDiagConnection=0x09a249e4 _ZN17CRBDiagConnectionC1EP12CRBDiagBlockiiPK15CDiagParameters=0x093a6c58 */
#pragma interface

class CRBDiagBlock;

class CDiagParameters {
public:
    virtual ~CDiagParameters();
    virtual CDiagParameters *clone() const;
};

class CRBDiagRequest {
public:
    CRBDiagRequest(CRBDiagBlock *target, int input, int channel);
    virtual ~CRBDiagRequest();

private:
    int m_4[3];
};

class CRBDiagConnection : public CRBDiagRequest {
public:
    CRBDiagConnection(CRBDiagBlock *target, int input, int channel, const CDiagParameters *values);
    virtual ~CRBDiagConnection();
    CDiagParameters *values() const __asm__("FUN_093a5ec0");

private:
    CDiagParameters *m_values;
};

CRBDiagConnection::CRBDiagConnection(CRBDiagBlock *target, int input, int channel, const CDiagParameters *values)
    : CRBDiagRequest(target, input, channel), m_values(0)
{
    if (values)
        m_values = values->clone();
}

CDiagParameters *CRBDiagConnection::values() const
{
    return m_values;
}
