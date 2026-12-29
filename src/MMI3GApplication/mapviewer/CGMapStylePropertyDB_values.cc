/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CGMapStylePropertyDBC1EPK11SGStyleFile=0x08d1dc14 */
enum { STYLE_DATA = 2, STYLE_TEXT };

class CGStyleText {
public:
    const char *text() const __asm__("FUN_09244a18");

private:
    int m_text;
};

struct SGStyleEntry {
    int m_name;
    short m_type;
    char m_6[6];
    SGStyleEntry *m_children;
    union {
        int m_data[1];
        char m_text[1];
    };
};

struct SGStyleFile {
    int m_magic;
    SGStyleEntry m_root;
};

class CGMapStylePropertyDB {
public:
    CGMapStylePropertyDB(const SGStyleFile *file);
    int findData(const int *path, int depth, const int **data) __asm__("FUN_08d1dde0");
    int findText(const int *path, int depth, const char **text) __asm__("FUN_08d1de28");

private:
    SGStyleEntry *find(const SGStyleEntry *node, const int *path, int depth) __asm__("FUN_08d1dc68");

    const SGStyleEntry *m_root;
};

CGMapStylePropertyDB::CGMapStylePropertyDB(const SGStyleFile *file) : m_root(0)
{
    if (file)
        m_root = &file->m_root;
}

int CGMapStylePropertyDB::findData(const int *path, int depth, const int **data)
{
    SGStyleEntry *entry = find(m_root, path, depth);
    if (!entry)
        return 0;
    if (entry->m_type != STYLE_DATA)
        return 0;
    if (data)
        *data = entry->m_data;
    return 1;
}

int CGMapStylePropertyDB::findText(const int *path, int depth, const char **text)
{
    SGStyleEntry *entry = find(m_root, path, depth);
    if (!entry)
        return 0;
    if (entry->m_type != STYLE_TEXT)
        return 0;
    if (text)
        *text = ((const CGStyleText *)entry->m_text)->text();
    return 1;
}
