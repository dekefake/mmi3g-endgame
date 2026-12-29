/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN8CVMValueD1Ev=0x08307218 _ZTV17CHBDmsTraceOutput=0x09486b5c _ZN19CDmsTraceOutputBaseC2Ev=0x08321d90 _ZN9CHBStringC1ERKS_=0x08078b38 _ZN17CHBDmsTraceOutputC1ERKiRK9CHBString=0x08308da0 _ZN9CHBStringC2ERKS_=0x08078b38 _ZN14CHBDmsJobEntryC1ERK9CHBStringRK11CHBDmsJobId=0x08309a98 _ZN9CHBStringD2Ev=0x08077774 _ZN14CHBDmsJobEntryD1Ev=0x08309ac4 _ZN19CHBSqlFunctionEntryD1Ev=0x08309b8c _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN14CHBDmsSqlBatchC1Ev=0x08309ba4 _ZN14CDmsJobMapBaseD2Ev=0x08309cdc _ZN12CHBDmsJobMapD1Ev=0x08309cf4 _ZN16CDmsTableMapBaseD2Ev=0x0830c448 _ZN14CHBDmsTableMapD1Ev=0x0830c460 _ZN18CHBDmsListenerListC1Ei=0x0830d444 _ZN19CHBSqlFunctionEntryC1ERKS_=0x083207d4 */

#pragma interface

class CHBDmsJobId;

class CDmsJobMapBase {
public:
    ~CDmsJobMapBase();

    int m_0;
};

class CDmsTableMapBase {
public:
    ~CDmsTableMapBase();

    int m_0;
};

class CDmsTraceOutputBase {
public:
    CDmsTraceOutputBase();
    virtual ~CDmsTraceOutputBase();
};

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CHBString {
public:
    CHBString(const CHBString &other);
    ~CHBString();

    int m_0;
};

class CHBDmsJobEntry : public CHBString {
public:
    CHBDmsJobEntry(const CHBString &string, const CHBDmsJobId &dmsJobId);
    ~CHBDmsJobEntry();

    int m_4;
    int m_8;
};

class CHBDmsJobId {
public:
    int m_0;
    int m_4;
};

class CHBDmsJobMap : public CDmsJobMapBase {
public:
    ~CHBDmsJobMap();
};

class CHBDmsListenerList {
public:
    CHBDmsListenerList(int value);
    void init(int value7, int value) __asm__("FUN_0830d410");
};

class CHBDmsSqlBatch : public CGPointerListBase {
public:
    CHBDmsSqlBatch();

    int m_12;
};

class CHBDmsTableMap : public CDmsTableMapBase {
public:
    ~CHBDmsTableMap();
};

class CHBDmsTraceOutput : public CDmsTraceOutputBase {
public:
    CHBDmsTraceOutput(const int &value, const CHBString &string);
    virtual ~CHBDmsTraceOutput();

    int m_4;
    CHBString m_8;
};

class CHBSqlFunctionEntry : public CHBString {
public:
    CHBSqlFunctionEntry(const CHBSqlFunctionEntry &other);
    ~CHBSqlFunctionEntry();

    int m_4;
};

class CVMValue {
public:
    ~CVMValue();

    CHBString m_0;
    CHBString m_4;
};

CVMValue::~CVMValue()
{
}

CHBDmsTraceOutput::CHBDmsTraceOutput(const int &value, const CHBString &string)
    : m_4(value), m_8(string)
{
}

CHBDmsJobEntry::CHBDmsJobEntry(const CHBString &string, const CHBDmsJobId &dmsJobId)
    : CHBString(string)
{
    m_4 = dmsJobId.m_0;
    m_8 = dmsJobId.m_4;
}

CHBDmsJobEntry::~CHBDmsJobEntry()
{
}

CHBSqlFunctionEntry::~CHBSqlFunctionEntry()
{
}

CHBDmsSqlBatch::CHBDmsSqlBatch()
{
    m_12 = 0;
}

CHBDmsJobMap::~CHBDmsJobMap()
{
}

CHBDmsTableMap::~CHBDmsTableMap()
{
}

CHBDmsListenerList::CHBDmsListenerList(int value)
{
    init(0, value);
}

CHBSqlFunctionEntry::CHBSqlFunctionEntry(const CHBSqlFunctionEntry &other)
    : CHBString(other)
{
    m_4 = other.m_4;
}
