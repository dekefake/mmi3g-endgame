/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: memcpy=0x08049910 */

struct SMmeFolderSelection {
    int m_data[4];
};

class CPlaylistFolderSelect {
public:
    CPlaylistFolderSelect &operator=(const CPlaylistFolderSelect &other) __asm__("FUN_087d7f50");

private:
    int m_key;
    SMmeFolderSelection m_selection;
};

CPlaylistFolderSelect &CPlaylistFolderSelect::operator=(const CPlaylistFolderSelect &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_selection = other.m_selection;
    }
    return *this;
}

class CFolderSelect {
public:
    CFolderSelect &operator=(const CFolderSelect &other) __asm__("FUN_087d9538");

private:
    int m_key;
    SMmeFolderSelection m_selection;
};

CFolderSelect &CFolderSelect::operator=(const CFolderSelect &other)
{
    if (this != &other) {
        m_key = other.m_key;
        m_selection = other.m_selection;
    }
    return *this;
}
