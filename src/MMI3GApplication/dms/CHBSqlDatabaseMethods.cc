/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBSqlDatabase {
public:
    void setState(int state) __asm__("FUN_08324dcc");
    int state() const __asm__("FUN_08324dde");
    void writeCheckFile(unsigned char state, int rewind) __asm__("FUN_08325010");
    void closeCheckFile(unsigned char state) __asm__("FUN_08325070");

    int m_0[20];
    int m_state;
    int m_84[2];
    int m_92;
};

class CSqlSchemaData {
public:
    void clear() __asm__("FUN_083243d0");

    int m_0;
};

class CHBSqlSchema {
public:
    void clear() __asm__("FUN_0832440c");

    int m_0;
    CSqlSchemaData m_4;
    int m_8[5];
    CSqlSchemaData m_28;
    int m_32[5];
    CSqlSchemaData m_52;
    int m_56[5];
    CSqlSchemaData m_76;
};

class CHBSqlSettings {
public:
    int synchronous() const __asm__("FUN_083244de");

    int m_0;
    int m_synchronous;
};

int hbClose(int file) __asm__("FUN_0833192c");

void CHBSqlSchema::clear()
{
    m_0 = -1;
    m_4.clear();
    m_28.clear();
    m_52.clear();
    m_76.clear();
}

int CHBSqlSettings::synchronous() const
{
    return m_synchronous;
}

void CHBSqlDatabase::setState(int state)
{
    m_state = state;
}

int CHBSqlDatabase::state() const
{
    return m_state;
}

void CHBSqlDatabase::closeCheckFile(unsigned char state)
{
    writeCheckFile(state, 1);
    hbClose(m_92);
    m_92 = -1;
}
