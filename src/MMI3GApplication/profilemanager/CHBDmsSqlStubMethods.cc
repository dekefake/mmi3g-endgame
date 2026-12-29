/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDmsTableState {
public:
    CHBDmsTableState &operator=(const CHBDmsTableState &state) __asm__("FUN_0832cfd4");

    int m_0;
};

class CHBDmsSqlStub {
public:
    void notifyAttribute(unsigned id) __asm__("FUN_0832d90c");
    void setDmsTableState(const CHBDmsTableState &state) __asm__("FUN_0832d990");

private:
    int m_0[27];
    CHBDmsTableState m_108;
};

void CHBDmsSqlStub::setDmsTableState(const CHBDmsTableState &state)
{
    m_108 = state;
    notifyAttribute(0xc0000000);
}
