/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CHBParameterArrayC1Ev=0x080a16f6 _ZN18CHBParameterRecordC1Ev=0x080a17bc _ZN17CHBParameterArrayD1Ev=0x08099528 _ZN18CHBParameterRecordD1Ev=0x080a17d8 _ZN17CHBParameterArrayC1ERKS_=0x080994dc _ZN18CHBParameterRecordC1ERKtRK17CHBParameterArray=0x080a18d0 _ZN23CSelectedParametersBaseD2Ev=0x080a4c58 _ZN21CHBSelectedParametersD1Ev=0x080a4c70 _ZN23CSelectedParametersBaseC2Ev=0x080a553c _ZN21CHBSelectedParametersC1ERKS_=0x080a5574 _ZN18CHBParameterRecordC1ERKS_=0x08c5ddc0 */

class CHBParameterArray {
public:
    CHBParameterArray();
    CHBParameterArray(const CHBParameterArray &other);
    ~CHBParameterArray();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CHBParameterRecord {
public:
    CHBParameterRecord();
    CHBParameterRecord(const CHBParameterRecord &other);
    CHBParameterRecord(const unsigned short &value, const CHBParameterArray &parameterArray);
    ~CHBParameterRecord();

    short m_0;
    short m_2;
    CHBParameterArray m_4;
};

class CSelectedParametersBase {
public:
    CSelectedParametersBase();
    ~CSelectedParametersBase();

    int m_0;
};

class CHBSelectedParameters : public CSelectedParametersBase {
public:
    CHBSelectedParameters(const CHBSelectedParameters &other);
    ~CHBSelectedParameters();
};

CHBParameterArray::CHBParameterArray()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CHBParameterRecord::CHBParameterRecord()
    : m_0(0)
{
}

CHBParameterRecord::~CHBParameterRecord()
{
}

CHBParameterRecord::CHBParameterRecord(const unsigned short &value, const CHBParameterArray &parameterArray)
    : m_0(value), m_4(parameterArray)
{
}

CHBSelectedParameters::~CHBSelectedParameters()
{
}

CHBSelectedParameters::CHBSelectedParameters(const CHBSelectedParameters &other)
{
}

CHBParameterRecord::CHBParameterRecord(const CHBParameterRecord &other)
    : m_0(other.m_0), m_4(other.m_4)
{
}
