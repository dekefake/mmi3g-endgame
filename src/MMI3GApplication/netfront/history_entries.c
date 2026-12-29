/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct Info;
struct Page;
struct TimerData;

struct Record {
    int m_f0;
    char m_pad4[8];
};

struct Info {
    char m_pad0[28];
    const char *m_title;
    char m_pad20[8];
    int m_position;
};

struct Page {
    char m_pad0[16];
    struct Info *m_info;
};

struct Entry {
    char m_pad0[4];
    struct Page *m_page;
};

struct TimerData {
    char m_pad0[4];
    int m_flags;
    char m_pad8[20];
    int m_id;
};

struct Timer {
    char m_pad0[4];
    struct TimerData *m_data;
};

extern char s_empty[] __asm__("d_0977c638");
extern struct Record s_keywords[] __asm__("d_09794940");
extern struct Record s_properties[] __asm__("d_097944e0");

const char *schemeName(int scheme) __asm__("FUN_08b95c20");
int textStartsWith(const char *text, int size, const char *prefix) __asm__("FUN_08a68d34");
struct Record *tableGetKeyword(void *table, unsigned index, int mode) __asm__("FUN_08b94518");
struct Record *tableGetProperty(void *table, unsigned index, int mode) __asm__("FUN_08b944c4");

const char *entryGetTitle(struct Entry *entry) __asm__("FUN_08c1c234");
int entryGetPosition(struct Entry *entry, int kind, int *position) __asm__("FUN_08c1c2f6");
void timerClear(struct Timer *timer) __asm__("FUN_08c1c4e4");
int urlIsInternal(const char *url, int size) __asm__("FUN_08c1c65c");
struct Record *keywordAt(void *table, unsigned index) __asm__("FUN_08c1c6e8");
struct Record *propertyAt(void *unused, void *owner, void *table, unsigned index) __asm__("FUN_08c1c724");

const char *entryGetTitle(struct Entry *entry)
{
    const char *title;
    if (!entry)
        return s_empty;
    title = entry->m_page->m_info->m_title;
    return title ? title : s_empty;
}

int entryGetPosition(struct Entry *entry, int kind, int *position)
{
    if (kind != 101)
        return 1;
    *position = entry->m_page->m_info->m_position;
    return 0;
}

void timerClear(struct Timer *timer)
{
    struct TimerData *data = timer->m_data;

    timer->m_data->m_id = 0;
    data->m_flags &= ~128;
}

int urlIsInternal(const char *url, int size)
{
    return textStartsWith(url, size, schemeName(10)) || textStartsWith(url, size, schemeName(9)) || textStartsWith(url, size, schemeName(4)) || textStartsWith(url, size, schemeName(2));
}

struct Record *keywordAt(void *table, unsigned index)
{
    if (table)
        return tableGetKeyword(table, index, 0);
    return index > 37 ? 0 : &s_keywords[index];
}

struct Record *propertyAt(void *unused, void *owner, void *table, unsigned index)
{
    if (table)
        return tableGetProperty(table, index, 0);
    return index > 37 ? 0 : &s_properties[index];
}
