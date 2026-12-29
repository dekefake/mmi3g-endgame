/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN21CTraceEnvironmentDataD1Ev=0x0806d218 _ZN19CHBTraceEnvironmentD1Ev=0x0806cee8 */

class CTraceEnvironmentData {
public:
    ~CTraceEnvironmentData();
    void close() __asm__("FUN_0806d108");

    int m_0;
};

class CHBTraceEnvironment {
public:
    ~CHBTraceEnvironment();

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CTraceEnvironmentData m_16;
};

CHBTraceEnvironment::~CHBTraceEnvironment()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16.close();
}
