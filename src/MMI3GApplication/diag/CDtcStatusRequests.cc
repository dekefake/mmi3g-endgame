/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CDtcStatusProperty14setEnvironmentERK16CHBMessageStream=0x089ba594 _ZN18CDtcStatusProperty18setEnvironmentSizeEh=0x089ba548 _ZN18CDtcStatusProperty6setDtcEt=0x089ba4b0 _ZN18CDtcStatusProperty9setPassedEb=0x089ba4fc */
#include "../most/CMostRequestFunction.h"

class CDtcStatusProperty : public CMostPropertyRequest {
public:
    int setDtc(unsigned short dtc);
    int setPassed(bool passed);
    int setEnvironmentSize(unsigned char size);
    int setEnvironment(const CHBMessageStream &environment);

private:
    int m_424[6];
    CHBParaBool m_passed;
    CHBParaNumber m_environmentSize;
    CHBParaStream m_environment;
    CHBParaNumber m_dtc;
};

int CDtcStatusProperty::setDtc(unsigned short dtc)
{
    int changed = m_dtc.set(dtc);
    if (changed) {
        m_setParameters.set(0);
        m_setParameters.set(4);
    }
    return changed;
}

int CDtcStatusProperty::setPassed(bool passed)
{
    int changed = m_passed.set(passed);
    if (changed) {
        m_setParameters.set(1);
        m_setParameters.set(5);
    }
    return changed;
}

int CDtcStatusProperty::setEnvironmentSize(unsigned char size)
{
    int changed = m_environmentSize.set(size);
    if (changed) {
        m_setParameters.set(2);
        m_setParameters.set(6);
    }
    return changed;
}

int CDtcStatusProperty::setEnvironment(const CHBMessageStream &environment)
{
    int changed = m_environment.set(environment);
    if (changed) {
        m_setParameters.set(3);
        m_setParameters.set(7);
    }
    return changed;
}
