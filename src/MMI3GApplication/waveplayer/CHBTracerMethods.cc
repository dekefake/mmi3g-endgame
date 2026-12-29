/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class STracerData;

class CHBTracer {
public:
    int isSuspended() __asm__("FUN_0807ad42");

private:
    int m_0[13];
    STracerData *m_52;
};

class STracerData {
public:
    int m_0[5];
    int m_20;
};

int CHBTracer::isSuspended()
{
    return m_52->m_20;
}
