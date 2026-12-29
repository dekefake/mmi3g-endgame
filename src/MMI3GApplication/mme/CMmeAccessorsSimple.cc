/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09943180 .LC1=0x09943188 */
class CMmeApi;
class CPlaylistEntry;

class CMmeApi {
public:
    const char *value() __asm__("FUN_08f95a00");
};

class CPlaylistEntry {
public:
    bool isEqual(CPlaylistEntry *other) __asm__("FUN_09077c9c");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

const char *CMmeApi::value()
{
    return this ? "true" : "false";
}

bool CPlaylistEntry::isEqual(CPlaylistEntry *other)
{
    return m_0 == other->m_0 && m_4 == other->m_4 && m_8 == other->m_8 && m_12 == other->m_12;
}
