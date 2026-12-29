/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN13CHddMgrResultC1ERKiRK16CHddMgrRequester=0x08533944 _ZN18CHddStrategyResultC1ERKiS1_RK16CHddMgrRequester=0x0853397c _ZN30CHddPartitionDetailsResultBaseC2Ev=0x0852c3f8 _ZN26CHddPartitionDetailsResultC1ERK16CHddMgrRequester=0x08534098 */

class SHddMgrResultValue36 {
public:
    int m_0;
    int m_4;
};

class CHddMgrRequester {
public:
    SHddMgrResultValue36 m_0;
};

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CHddMgrResult {
public:
    CHddMgrResult(const int &value, const CHddMgrRequester &hddMgrRequester);

    int m_0;
    int m_4;
    int m_8;
    CMostPayload m_12;
    int m_16[5];
    SHddMgrResultValue36 m_36;
};

class CHddPartitionDetailsResultBase {
public:
    CHddPartitionDetailsResultBase();

    int m_0[17];
};

class CHddPartitionDetailsResult : public CHddPartitionDetailsResultBase {
public:
    CHddPartitionDetailsResult(const CHddMgrRequester &hddMgrRequester);

    int m_68;
    SHddMgrResultValue36 m_72;
};

class CHddStrategyResult {
public:
    CHddStrategyResult(const int &value1, const int &value2, const CHddMgrRequester &hddMgrRequester);

    int m_0;
    int m_4;
    SHddMgrResultValue36 m_8;
};

CHddMgrResult::CHddMgrResult(const int &value, const CHddMgrRequester &hddMgrRequester)
    : m_0(value), m_4(5), m_8(0), m_36(hddMgrRequester.m_0)
{
}

CHddStrategyResult::CHddStrategyResult(const int &value1, const int &value2, const CHddMgrRequester &hddMgrRequester)
{
    m_0 = value1;
    m_4 = value2;
    m_8 = hddMgrRequester.m_0;
}

CHddPartitionDetailsResult::CHddPartitionDetailsResult(const CHddMgrRequester &hddMgrRequester)
{
    m_68 = 5;
    m_72 = hddMgrRequester.m_0;
}
