/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x098a1894 */
class CKdvMetaArrayPos;
class CKdvMetaElement;
class CKdvMetaEntry;
class CKdvSubArrayPool;
class STraceChannel;

class CKdvMetaArrayPos {
public:
    void advance() __asm__("FUN_08ed6af0");
    void updateSize() __asm__("FUN_08ecbfd0");

    int m_0;
    CKdvMetaEntry *m_4;
    CKdvMetaEntry *m_8;
    CKdvMetaElement *m_12;
    int m_16;
};

class CKdvMetaElement {
public:
    int m_0;
    short m_4;
};

class CKdvMetaEntry {
public:
    short m_0;
    short m_2;
    int m_4;
};

class STraceChannel {
public:
    int m_0;
};

char *loadArrays() __asm__("FUN_08ed5c9c");
void reportError(STraceChannel *channel, const char *text, int line) __asm__("FUN_08e8ba78");

extern char *s_sharedArrays __asm__("d_09a5bfa0");

inline char *sharedArrays()
{
    return s_sharedArrays ? s_sharedArrays : loadArrays();
}
class CKdvSubArrayPool {
public:
    void init() __asm__("FUN_08ed6708");

    char *m_0;
    char *m_4;
};
void CKdvSubArrayPool::init()
{
    m_0 = sharedArrays() + 209816;
    m_4 = sharedArrays() + 1665816;
}

void CKdvMetaArrayPos::advance()
{
    if (m_16)
        reportError(0, "Q:\\\\platform\\mostdev\\collect\\navsubsystem\\src\\NavCore\\kdv\\private\\CKdvMetaArrayPos.cpp", 222);
    m_8->m_0 = m_4->m_2;
    m_8->m_4 = m_4->m_4;
    updateSize();
    if (m_12)
        m_8->m_2 = m_12->m_4;
}
