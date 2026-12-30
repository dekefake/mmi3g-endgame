/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CRBDiagTarget=0x09a249f4 _ZTV12CRBDiagInput=0x09a24930 _ZN12CRBDiagInputC1EP15CRBDiagExecInfoRK13CRBDiagTargetPK15CDiagParameters=0x093a5d90 */
#pragma interface

class CRBDiagBlock;
class CRBDiagExecInfo;

class CDiagParameters {
public:
    virtual ~CDiagParameters();
    virtual CDiagParameters *clone() const;
};

class CRBDiagTarget {
public:
    CRBDiagTarget(const CRBDiagTarget &target)
        : m_block(target.m_block), m_input(target.m_input), m_channel(target.m_channel) {}
    virtual ~CRBDiagTarget();

private:
    CRBDiagBlock *m_block;
    unsigned short m_input;
    int m_channel;
};

class CRBDiagInput : public CRBDiagTarget {
public:
    CRBDiagInput(CRBDiagExecInfo *execInfo, const CRBDiagTarget &target, const CDiagParameters *values);
    virtual ~CRBDiagInput();

private:
    CRBDiagExecInfo *m_execInfo;
    CDiagParameters *m_values;
    int m_references;
};

CRBDiagInput::CRBDiagInput(CRBDiagExecInfo *execInfo, const CRBDiagTarget &target, const CDiagParameters *values)
    : CRBDiagTarget(target), m_execInfo(execInfo), m_values(0), m_references(0)
{
    if (values)
        m_values = values->clone();
}
