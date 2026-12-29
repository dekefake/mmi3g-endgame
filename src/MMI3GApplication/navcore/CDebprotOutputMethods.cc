/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDebprotStream;

class CDebprotOutput {
public:
    CDebprotStream *getStream() __asm__("FUN_08e82d30");

private:
    int m_0[25];
    CDebprotStream *m_stream;
};

CDebprotStream *CDebprotOutput::getStream()
{
    return m_stream;
}
