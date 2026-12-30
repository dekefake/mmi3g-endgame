/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK13SAudioRecord1eqERKS_=0x0907b588 _Z12hbListEqualsI13SAudioRecord1EiPKT_S3_i=0x0863158c */
#include "../object/CHBListOps.h"

extern const char s_SAudioCopyItem1File[] __asm__("s_0955dd90");
struct SAudioCopyItem1 {
    SAudioCopyItem1 &operator=(const SAudioCopyItem1 &other) __asm__("FUN_09061ae4");
    char m_data[136];
};
void copySAudioCopyItem1Array(SAudioCopyItem1 *dst, const SAudioCopyItem1 *src, int count) __asm__("FUN_0856560c");
void copySAudioCopyItem1Array(SAudioCopyItem1 *dst, const SAudioCopyItem1 *src, int count)
{
    hbListCopyElements(dst, src, count, s_SAudioCopyItem1File);
}

extern const char s_SAudioCopyItem2File[] __asm__("s_0957b034");
struct SAudioCopyItem2 {
    SAudioCopyItem2 &operator=(const SAudioCopyItem2 &other) __asm__("FUN_085aeff8");
    char m_data[184];
};
void copySAudioCopyItem2Array(SAudioCopyItem2 *dst, const SAudioCopyItem2 *src, int count) __asm__("FUN_085af138");
void copySAudioCopyItem2Array(SAudioCopyItem2 *dst, const SAudioCopyItem2 *src, int count)
{
    hbListCopyElements(dst, src, count, s_SAudioCopyItem2File);
}

struct SAudioRecord1 {
    int operator==(const SAudioRecord1 &other) const;
    char m_data[8];
};
template int hbListEquals<SAudioRecord1>(const SAudioRecord1 *a, const SAudioRecord1 *b, int count);
