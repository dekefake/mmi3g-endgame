/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN15CDiagParametersC1ERKS_=0x08fd62fc _ZN15CDiagParametersD1Ev=0x086f1f08 */

class CDiagParameters
{
public:
    CDiagParameters(const CDiagParameters &other);
    ~CDiagParameters();
    CDiagParameters &operator=(const CDiagParameters &other) __asm__("FUN_08fd48cc");
    int m_0[14];
};

class CDiagMessage
{
public:
    void setParameters(CDiagParameters parameters) { m_parameters = parameters; }

    int m_0[21];
    CDiagParameters m_parameters;
};

class CRBDiagMessageInfo
{
public:
    int setInfo(int type, const CDiagParameters *parameters) __asm__("FUN_093b12dc");
    int m_0[11];
    CDiagMessage m_message;
};

int CRBDiagMessageInfo::setInfo(int type, const CDiagParameters *parameters)
{
    if (parameters)
        m_message.setParameters(*parameters);
    return 1;
}
