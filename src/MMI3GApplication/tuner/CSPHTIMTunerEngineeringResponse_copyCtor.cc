/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25TIMTunerEngineeringValueAC1Ev=0x091ba4f0 _ZN25TIMTunerEngineeringValueAaSERKS_=0x091ba6c4 _ZN31CSPHTIMTunerEngineeringResponseC1ERKS_=0x091bb688 */
class TIMTunerEngineeringValueA {
public:
    TIMTunerEngineeringValueA();
    TIMTunerEngineeringValueA &operator=(const TIMTunerEngineeringValueA &other);

private:
    int m_0[5];
};

class CSPHTIMTunerEngineeringResponse {
public:
    CSPHTIMTunerEngineeringResponse(const CSPHTIMTunerEngineeringResponse &other);

private:
    TIMTunerEngineeringValueA m_data;
    int m_20;
};

CSPHTIMTunerEngineeringResponse::CSPHTIMTunerEngineeringResponse(const CSPHTIMTunerEngineeringResponse &other)
{
    m_data = other.m_data;
    m_20 = other.m_20;
}
