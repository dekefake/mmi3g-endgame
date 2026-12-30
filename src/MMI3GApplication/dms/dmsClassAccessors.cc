/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SDmsData {
public:
    SDmsData *self() __asm__("FUN_083151a0");
};

class CHBDmsMultiStatementData {
public:
    int get4() const __asm__("FUN_08315304");

private:
    int m_pad0;
    int m_4;
};

class CHBDmsStatementData {
public:
    int get4() const __asm__("FUN_08315c4c");

private:
    int m_pad0;
    int m_4;
};

class CHBSqlJobExecuteWithoutTransactionData {
public:
    int get0() const __asm__("FUN_0831a880");

private:
    int m_0;
};

class CHBSqlJobExecuteMultiTransactionData {
public:
    int get0() const __asm__("FUN_0831c4d0");
    int get8() const __asm__("FUN_0831c4e0");

private:
    int m_0;
    int m_pad0;
    int m_8;
};

class CHBSqlJobBackupData {
public:
    void set56() __asm__("FUN_08321328");

private:
    int m_pad0[14];
    int m_56;
};

class CHBSqlDatabase {
public:
    int get76() const __asm__("FUN_08324d18");
    int value() const __asm__("FUN_08324dbc");

private:
    int m_pad0[19];
    int m_76;
};

class L08327484 {
public:
    int get0() const __asm__("FUN_08327234");
    void set0(int value) __asm__("FUN_08327244");
    void noop() __asm__("FUN_08327254");

private:
    int m_0;
};

class L08327d68 {
public:
    int get0() const __asm__("FUN_08327a78");
    void set0(int value) __asm__("FUN_08327a88");
    void noop() __asm__("FUN_08327a98");

private:
    int m_0;
};

class SDmsData_3 {
public:
    int get8() const __asm__("FUN_08327f78");

private:
    int m_pad0[2];
    int m_8;
};

class L083288c0 {
public:
    int get0() const __asm__("FUN_083286ac");
    void set0(int value) __asm__("FUN_083286bc");

private:
    int m_0;
};

class CDmsWhere {
public:
    void *addr4() __asm__("FUN_08328eec");
    void *addr4_2() __asm__("FUN_08328f4c");
    void *addr4_3() __asm__("FUN_08328fac");

private:
    int m_pad0;
    int m_4;
};

class CHBVariantColumn {
public:
    CHBVariantColumn *self() __asm__("FUN_0832b3b4");
};

class CBinaryBuilderData {
public:
    void reset0() __asm__("FUN_0832c340");

private:
    int m_0;
};

class SDmsData_5 {
public:
    int get0() const __asm__("FUN_0832c540");

private:
    int m_0;
};

class SDmsData_6 {
public:
    int get0() const __asm__("FUN_083321a4");

private:
    int m_0;
};

class SDmsData_8 {
public:
    int get8() const __asm__("FUN_083337fc");

private:
    int m_pad0[2];
    int m_8;
};
SDmsData *SDmsData::self()
{
    return this;
}

int CHBDmsMultiStatementData::get4() const
{
    return m_4;
}

int CHBDmsStatementData::get4() const
{
    return m_4;
}

int CHBSqlJobExecuteWithoutTransactionData::get0() const
{
    return m_0;
}

int CHBSqlJobExecuteMultiTransactionData::get0() const
{
    return m_0;
}

int CHBSqlJobExecuteMultiTransactionData::get8() const
{
    return m_8;
}

void CHBSqlJobBackupData::set56()
{
    m_56 = 1;
}

int CHBSqlDatabase::get76() const
{
    return m_76;
}

int CHBSqlDatabase::value() const
{
    return 1;
}

int L08327484::get0() const
{
    return m_0;
}

void L08327484::set0(int value)
{
    m_0 = value;
}

void L08327484::noop()
{
}

int L08327d68::get0() const
{
    return m_0;
}

void L08327d68::set0(int value)
{
    m_0 = value;
}

void L08327d68::noop()
{
}

int SDmsData_3::get8() const
{
    return m_8;
}

int L083288c0::get0() const
{
    return m_0;
}

void L083288c0::set0(int value)
{
    m_0 = value;
}

void *CDmsWhere::addr4()
{
    return &m_4;
}

void *CDmsWhere::addr4_2()
{
    return &m_4;
}

void *CDmsWhere::addr4_3()
{
    return &m_4;
}

CHBVariantColumn *CHBVariantColumn::self()
{
    return this;
}

void CBinaryBuilderData::reset0()
{
    m_0 = 0;
}

int SDmsData_5::get0() const
{
    return m_0;
}

int SDmsData_6::get0() const
{
    return m_0;
}

int SDmsData_8::get8() const
{
    return m_8;
}
