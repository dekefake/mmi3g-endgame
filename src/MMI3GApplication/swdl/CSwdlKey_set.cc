/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
struct CSwdlKey {
    void set(char flag, char kind, short type, const short instance) __asm__("FUN_086ddb28");
    char m_kind;
    short m_type;
    short m_instance;
    char m_flag;
};

void CSwdlKey::set(char flag, char kind, short type, const short instance)
{
    m_kind = kind;
    m_type = type;
    m_instance = instance;
    m_flag = flag;
}
