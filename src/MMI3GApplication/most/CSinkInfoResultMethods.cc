/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAmpParameter {
public:
    unsigned char rawByteValue() __asm__("FUN_0809d03c");

    int m_0;
};

class CSinkInfoResult {
public:
    unsigned char sink() __asm__("FUN_08757bb0");

private:
    int m_0[83];
    CAmpParameter m_sink;
};

unsigned char CSinkInfoResult::sink()
{
    return m_sink.rawByteValue();
}
