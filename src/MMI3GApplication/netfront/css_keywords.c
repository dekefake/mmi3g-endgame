/* asmtree-cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct CssKeyword {
    const char *m_name;
    int m_4;
    int m_8;
};
extern const struct CssKeyword s_keywords[] __asm__("d_0978bb24");
extern const struct CssKeyword s_unknownKeyword __asm__("d_0977d09c");
const struct CssKeyword *cssLookupKeyword(const char *name, unsigned id) __asm__("FUN_08b94160");
const struct CssKeyword *engineCallback14(int unused, int unused2, const char *name,
                                          unsigned id) __asm__("FUN_08b31bc8");

const struct CssKeyword *engineCallback14(int unused, int unused2, const char *name, unsigned id)
{
    if (name)
        return cssLookupKeyword(name, id);
    if (id > 146)
        return 0;
    return &s_keywords[id];
}
const struct CssKeyword *engineCallback15(int unused, int unused2, const char *name,
                                          unsigned id) __asm__("FUN_08b31c08");

const struct CssKeyword *engineCallback15(int unused, int unused2, const char *name, unsigned id)
{
    if (name) {
        const struct CssKeyword *keyword = cssLookupKeyword(name, id);
        if (!keyword)
            keyword = &s_unknownKeyword;
        return keyword;
    }
    if (id > 146)
        return 0;
    return &s_keywords[id];
}
