/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CTIMTunerEngineeringDataC1Ev=0x091ba4f0 _ZN24CTIMTunerEngineeringDataaSERKS_=0x091ba6c4 _ZN31CSPHTIMTunerEngineeringResponseC1ERKS_=0x091bb688 */
class CTIMTunerEngineeringData {
public:
    CTIMTunerEngineeringData();
    CTIMTunerEngineeringData &operator=(const CTIMTunerEngineeringData &other);

private:
    int m_0[5];
};

class CSPHTIMTunerEngineeringResponse {
public:
    CSPHTIMTunerEngineeringResponse(const CSPHTIMTunerEngineeringResponse &other);

private:
    CTIMTunerEngineeringData m_data;
    int m_20;
};

CSPHTIMTunerEngineeringResponse::CSPHTIMTunerEngineeringResponse(const CSPHTIMTunerEngineeringResponse &other)
{
    m_data = other.m_data;
    m_20 = other.m_20;
}
