/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSwdlArrayHolder {
public:
    char *data() const __asm__("FUN_0860aaf0");

private:
    char *m_data;
};

char *CSwdlArrayHolder::data() const
{
    return m_data;
}
