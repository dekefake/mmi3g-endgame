/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CVCardParser {
public:
    void reset() __asm__("FUN_088a6670");

private:
    int m_0[4];
    int m_16;
    int m_20;
    int m_24;
    int (*m_close)(int file);
    int m_32[47];
    int m_file;
    int m_224[14];
    int m_280;
};

void CVCardParser::reset()
{
    int (*close)(int) = m_close;
    close(m_file);
    m_16 = 0;
    m_280 = 0;
}
