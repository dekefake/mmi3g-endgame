/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SSpeechJobs {
public:
    int get16() const __asm__("FUN_082ad9ee");

private:
    int m_pad0[4];
    int m_16;
};

int SSpeechJobs::get16() const
{
    return m_16;
}
