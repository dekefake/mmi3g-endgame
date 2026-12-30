/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fno-delayed-branch */

struct MibCharset {
    int m_mib;
    int m_charset;
};

extern struct MibCharset mibCharsets[] __asm__("d_0977f1a0");

int charsetFromMib(int mib) __asm__("FUN_08af3cd0");

int charsetFromMib(int mib)
{
    int i;

    for (i = 0; mibCharsets[i].m_mib >= 0; i++) {
        if (mibCharsets[i].m_mib == mib)
            return mibCharsets[i].m_charset;
    }
    return -1;
}
