/* cflags: -gcc=3.4 -Os -fno-delayed-branch -fno-strict-aliasing */

struct KeywordEntry {
    int m_offset;
    int m_4;
    short m_8;
    short m_length;
    int m_12;
};

struct KeywordItem {
    int m_0;
    int m_4;
    short m_index;
};

struct NameSlice {
    char *m_text;
    int m_length;
};

extern struct KeywordEntry g_keywordTable[] __asm__("d_09791d48");
extern char g_keywordStrings[] __asm__("s_09791de8");
extern char g_unknownName[] __asm__("s_0977c7d4");

void domKeywordName(struct KeywordItem *item, struct NameSlice *out) __asm__("FUN_08b1c34c");
void domKeywordName(struct KeywordItem *item, struct NameSlice *out)
{
    if ((unsigned short)item->m_index <= 9) {
        out->m_text = g_keywordTable[item->m_index].m_offset + g_keywordStrings;
        out->m_length = g_keywordTable[item->m_index].m_length;
    } else {
        out->m_length = 9;
        out->m_text = g_unknownName;
    }
}
