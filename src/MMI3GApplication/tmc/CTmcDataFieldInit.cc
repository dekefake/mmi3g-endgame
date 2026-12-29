/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcCommand {
public:
    void setFields(int b, int c, int d, int s0) __asm__("FUN_080f3fec");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CTmcRecordBeta {
public:
    void initialize() __asm__("FUN_0826684c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_pad0[9216];
    int m_36880;
};

void CTmcCommand::setFields(int b, int c, int d, int s0)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
    m_12 = s0;
}

void CTmcRecordBeta::initialize()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = -1;
    m_12 = 0;
    m_36880 = 0;
}
