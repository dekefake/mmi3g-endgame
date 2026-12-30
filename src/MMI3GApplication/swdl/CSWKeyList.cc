/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CSWKeyList {
public:
    char *data() __asm__("FUN_0860ab00");

private:
    int m_pad0;
    char m_data[4];
};

char *CSWKeyList::data()
{
    return m_data;
}
