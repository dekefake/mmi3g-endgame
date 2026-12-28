/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-omit-frame-pointer -fno-builtin */

struct TmcSelection {
    unsigned m_kinds;
    int m_reserved4;
    int m_reserved8;
    unsigned char m_country;
    unsigned char m_table;
    unsigned char m_service;
    unsigned char m_scope;
    unsigned char m_provider;
    unsigned char m_encryption;
    char m_reserved18[2];
    int m_reserved20[2];
    int m_index;
    int m_version;
};

struct TmcChannel {
    char m_reserved0[40];
    unsigned m_kinds;
    unsigned char m_scope;
    unsigned char m_provider;
    unsigned char m_encryption;
    char m_reserved47[3];
    unsigned char m_country;
    unsigned char m_table;
    unsigned char m_service;
};

enum { ANY_VALUE = 255 };

int firstSelection(TmcSelection *selection) __asm__("FUN_08256c58");
int nextSelection(TmcSelection *selection) __asm__("FUN_08256c20");
unsigned acceptedKinds() __asm__("FUN_0825f94c");
int tmcMatchesSelection(void *data, const TmcChannel *channel) __asm__("FUN_082505c8");

static inline int isKind(const unsigned kinds)
{
    if (kinds)
        return 1;
    return 0;
}

int tmcMatchesSelection(void *data, const TmcChannel *channel)
{
    int result = -1;
    const unsigned kinds = acceptedKinds();
    TmcSelection selection;
    int count = firstSelection(&selection);
    int unused;
    int other;

    if (__builtin_expect(count <= 0, 1)) {
        __asm__("" : "=r"(unused) : "0"(other));
        __asm__("" : "=r"(other) : "0"(unused));
    } else {
        do {
            while ((selection.m_kinds & kinds) && isKind(selection.m_kinds & channel->m_kinds)) {
                if ((selection.m_country == ANY_VALUE || selection.m_country == channel->m_country)
                    && (selection.m_table == ANY_VALUE || selection.m_table == channel->m_table)
                    && (selection.m_service == ANY_VALUE || selection.m_service == channel->m_service)
                    && (selection.m_scope == ANY_VALUE || selection.m_scope == channel->m_scope)
                    && (selection.m_provider == ANY_VALUE || selection.m_provider == channel->m_provider)
                    && (selection.m_encryption == ANY_VALUE || selection.m_encryption == channel->m_encryption))
                    result = 1;
                break;
            }
            count = nextSelection(&selection);
        } while ((result < 0) & (count > 0));
    }
    return result;
}
