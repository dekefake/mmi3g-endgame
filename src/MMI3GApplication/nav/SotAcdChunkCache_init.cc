/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19SotAcdObject8f466f0C1Ev=0x08f466f0 memset=0x0804b7cc */
extern "C" void *memset(void *to, int value, unsigned size);
void rgTrace(void *context, const char *format, ...) __asm__("FUN_08e832b0");
extern char acdLogContext[] __asm__("d_09d6fc28");
extern const char initMessage[] __asm__("s_09929548");

struct SotAcdObject8f466f0 {
    SotAcdObject8f466f0();

    int m_0;
    int m_4;
    int m_chunks[64];
    int m_264;
    int m_268;
    int m_272;
    int m_276;
};

SotAcdObject8f466f0::SotAcdObject8f466f0() : m_0(0), m_4(0), m_264(0), m_268(0), m_272(0), m_276(-1)
{
    memset(m_chunks, -1, sizeof m_chunks);
}

struct SotAcdChunkCache {
    void init() __asm__("FUN_08f46724");

    int m_0;
    int m_4;
    int m_chunks[64];
    int m_264;
    int m_268;
    int m_272;
    int m_276;
};

void SotAcdChunkCache::init()
{
    rgTrace(acdLogContext, initMessage);
    m_0 = 0;
    m_264 = 0;
    m_268 = 0;
    m_272 = 0;
    m_276 = 0;
    m_4 = 0;
    memset(m_chunks, -1, sizeof m_chunks);
}
