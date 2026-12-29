/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDmsStatement {
public:
    void clear() __asm__("FUN_08309f6c");

    int m_0[16];
};

class CStringList {
public:
    void clear() __asm__("FUN_0806e1c4");

    int m_0;
};

class CHBDmsStatementData : public CDmsStatement {
public:
    void release() __asm__("FUN_08315ef8");

private:
    CStringList m_64;
    int m_68[3];
    int m_80;
    int m_84;
    int m_88;
    int m_flags;
};

void CHBDmsStatementData::release()
{
    clear();
    m_64.clear();
    m_80 = 0;
    m_84 = -1;
    m_88 = -1;
    m_flags = 0;
}
