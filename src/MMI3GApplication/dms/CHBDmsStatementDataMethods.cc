/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBDmsStatementData {
public:
    void setFlags(int flags) __asm__("FUN_08315b50");

private:
    int m_0[23];
    int m_flags;
};

void CHBDmsStatementData::setFlags(int flags)
{
    m_flags = flags;
}
