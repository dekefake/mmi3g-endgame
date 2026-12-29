/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CValueRecordC2Ev=0x091ba4f0 _ZN31CSPHTIMTunerEngineeringResponseC1Ev=0x091bb570 */

class CValueRecord {
public:
    CValueRecord();

    int m_0;
};

class CSPHTIMTunerEngineeringResponse : public CValueRecord {
public:
    CSPHTIMTunerEngineeringResponse();
};

CSPHTIMTunerEngineeringResponse::CSPHTIMTunerEngineeringResponse()
{
}
