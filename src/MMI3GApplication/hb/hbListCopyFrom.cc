/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Z14hbListCopyFromI9I092442ccXadL_Z17bitmapFactoryFileEEEvPT_PKS1_i=0x09244154 _Z14hbListCopyFromI9I092d51e0XadL_Z10openGLFileEEEvPT_PKS1_i=0x092d5190 _Z14hbListCopyFromI9I092d7414XadL_Z10openGLFileEEEvPT_PKS1_i=0x092d73c4 _Z14hbListCopyFromI9I092d80bcXadL_Z10openGLFileEEEvPT_PKS1_i=0x092d806c _Z14hbListCopyFromI9I092d8310XadL_Z10openGLFileEEEvPT_PKS1_i=0x092d82c0 _Z14hbListCopyFromI9I092d85bcXadL_Z10openGLFileEEEvPT_PKS1_i=0x092d856c _Z14hbListCopyFromI9I0930a588XadL_Z15renderer25DFileEEEvPT_PKS1_i=0x09309794 _Z14hbListCopyFromI9I0930b6ecXadL_Z15renderer25DFileEEEvPT_PKS1_i=0x0930b69c _Z14hbListCopyFromI9I0935cd94XadL_Z19viewportHandlerFileEEEvPT_PKS1_i=0x0935cd44 _Z14hbListCopyFromI9I0936cce4XadL_Z15sceneryTileFileEEEvPT_PKS1_i=0x0936cc94 */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

extern const char bitmapFactoryFile[] __asm__("d_099f0570");
extern const char openGLFile[] __asm__("d_09a070a0");
extern const char renderer25DFile[] __asm__("d_09a0c034");
extern const char viewportHandlerFile[] __asm__("d_09a166ec");
extern const char sceneryTileFile[] __asm__("d_09a1851c");

template <class T, const char *sourceFile> void hbListCopyFrom(T *dst, const T *src, int n)
{
    if ((dst == 0 || src == 0 || n < 0) != 0) {
        hbAssertFailed(51, sourceFile);
        return;
    }
    while (n-- > 0)
        dst[n] = src[n];
}

struct I092442cc {
    int m_0;
};
template void hbListCopyFrom<I092442cc, bitmapFactoryFile>(I092442cc *dst, const I092442cc *src, int n);

struct I092d51e0 {
    int m_0;
};
template void hbListCopyFrom<I092d51e0, openGLFile>(I092d51e0 *dst, const I092d51e0 *src, int n);

struct I092d7414 {
    int m_0;
};
template void hbListCopyFrom<I092d7414, openGLFile>(I092d7414 *dst, const I092d7414 *src, int n);

struct I092d80bc {
    int m_0;
};
template void hbListCopyFrom<I092d80bc, openGLFile>(I092d80bc *dst, const I092d80bc *src, int n);

struct I092d8310 {
    int m_0;
};
template void hbListCopyFrom<I092d8310, openGLFile>(I092d8310 *dst, const I092d8310 *src, int n);

struct I092d85bc {
    int m_0;
};
template void hbListCopyFrom<I092d85bc, openGLFile>(I092d85bc *dst, const I092d85bc *src, int n);

struct I0930a588 {
    int m_0;
};
template void hbListCopyFrom<I0930a588, renderer25DFile>(I0930a588 *dst, const I0930a588 *src, int n);

struct I0930b6ec {
    int m_0;
};
template void hbListCopyFrom<I0930b6ec, renderer25DFile>(I0930b6ec *dst, const I0930b6ec *src, int n);

struct I0935cd94 {
    int m_0;
};
template void hbListCopyFrom<I0935cd94, viewportHandlerFile>(I0935cd94 *dst, const I0935cd94 *src, int n);

struct I0936cce4 {
    int m_0;
};
template void hbListCopyFrom<I0936cce4, sceneryTileFile>(I0936cce4 *dst, const I0936cce4 *src, int n);
