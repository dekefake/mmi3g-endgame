/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZNK11SNavRecord1eqERKS_=0x080fe4f0 _Z12hbListEqualsI11SNavRecord1EiPKT_S3_i=0x080ff264 _ZNK11SNavRecord2eqERKS_=0x0810f506 _Z12hbListEqualsI11SNavRecord2EiPKT_S3_i=0x08111d34 _ZlsR15CHBOutputStreamRK15SNavStreamItem1=0x0805edb2 _ZNK13CHBStreamListI15SNavStreamItem1E5writeER15CHBOutputStream=0x081692d0 _ZlsR15CHBOutputStreamRK15SNavStreamItem2=0x08168d6e _ZNK13CHBStreamListI15SNavStreamItem2E5writeER15CHBOutputStream=0x08169334 _ZlsR15CHBOutputStreamRK15SNavStreamItem3=0x08321f82 _ZNK13CHBStreamListI15SNavStreamItem3E5writeER15CHBOutputStream=0x083227c4 _ZNK11SNavRecord3eqERKS_=0x0834483c _Z12hbListEqualsI11SNavRecord3EiPKT_S3_i=0x083358e8 _ZlsR15CHBOutputStreamRK15SNavStreamItem4=0x08335c7e _ZNK13CHBStreamListI15SNavStreamItem4E5writeER15CHBOutputStream=0x08335ebc _ZNK11SNavRecord4eqERKS_=0x085ceb98 _Z12hbListEqualsI11SNavRecord4EiPKT_S3_i=0x085ce750 _ZNK11SNavRecord5eqERKS_=0x085cc240 _Z12hbListEqualsI11SNavRecord5EiPKT_S3_i=0x0870cb60 _ZrsR14CHBInputStreamR15SNavStreamItem5=0x0833f22c _ZN13CHBStreamListI15SNavStreamItem5E6resizeEi=0x08dab0b8 _ZN13CHBStreamListI15SNavStreamItem5E4readER14CHBInputStream=0x08dab49c _ZlsR15CHBOutputStreamRK15SNavStreamItem6=0x0833f2cc _ZNK13CHBStreamListI15SNavStreamItem6E5writeER15CHBOutputStream=0x08dab570 */
#include "../object/CHBListOps.h"

struct SNavRecord1 {
    int operator==(const SNavRecord1 &other) const;
    char m_data[32];
};
template int hbListEquals<SNavRecord1>(const SNavRecord1 *a, const SNavRecord1 *b, int count);

struct SNavRecord2 {
    int operator==(const SNavRecord2 &other) const;
    char m_data[32];
};
template int hbListEquals<SNavRecord2>(const SNavRecord2 *a, const SNavRecord2 *b, int count);

struct SNavStreamItem1 {
    char m_data[4];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavStreamItem1 &value);
template CHBOutputStream &CHBStreamList<SNavStreamItem1>::write(CHBOutputStream &stream) const;

struct SNavStreamItem2 {
    char m_data[4];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavStreamItem2 &value);
template CHBOutputStream &CHBStreamList<SNavStreamItem2>::write(CHBOutputStream &stream) const;

struct SNavStreamItem3 {
    char m_data[4];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavStreamItem3 &value);
template CHBOutputStream &CHBStreamList<SNavStreamItem3>::write(CHBOutputStream &stream) const;

struct SNavRecord3 {
    int operator==(const SNavRecord3 &other) const;
    char m_data[32];
};
template int hbListEquals<SNavRecord3>(const SNavRecord3 *a, const SNavRecord3 *b, int count);

struct SNavStreamItem4 {
    char m_data[4];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavStreamItem4 &value);
template CHBOutputStream &CHBStreamList<SNavStreamItem4>::write(CHBOutputStream &stream) const;

struct SNavRecord4 {
    int operator==(const SNavRecord4 &other) const;
    char m_data[8];
};
template int hbListEquals<SNavRecord4>(const SNavRecord4 *a, const SNavRecord4 *b, int count);

struct SNavRecord5 {
    int operator==(const SNavRecord5 &other) const;
    char m_data[52];
};
template int hbListEquals<SNavRecord5>(const SNavRecord5 *a, const SNavRecord5 *b, int count);

extern const char s_SNavCopyItem1File[] __asm__("s_0983d300");
struct SNavCopyItem1 {
    SNavCopyItem1 &operator=(const SNavCopyItem1 &other) __asm__("FUN_08d69d10");
    char m_data[460];
};
void copySNavCopyItem1Array(SNavCopyItem1 *dst, const SNavCopyItem1 *src, int count) __asm__("FUN_08d6acc4");
void copySNavCopyItem1Array(SNavCopyItem1 *dst, const SNavCopyItem1 *src, int count)
{
    hbListCopyElements(dst, src, count, s_SNavCopyItem1File);
}

extern const char s_SNavCopyItem2File[] __asm__("s_09849410");
struct SNavCopyItem2 {
    SNavCopyItem2 &operator=(const SNavCopyItem2 &other) __asm__("FUN_08d91ba4");
    char m_data[224];
};
void copySNavCopyItem2Array(SNavCopyItem2 *dst, const SNavCopyItem2 *src, int count) __asm__("FUN_08d92978");
void copySNavCopyItem2Array(SNavCopyItem2 *dst, const SNavCopyItem2 *src, int count)
{
    hbListCopyElements(dst, src, count, s_SNavCopyItem2File);
}

struct SNavStreamItem5 {
    char m_data[136];
};
CHBInputStream &operator>>(CHBInputStream &stream, SNavStreamItem5 &value);
template <> void CHBStreamList<SNavStreamItem5>::resize(int count);
template CHBInputStream &CHBStreamList<SNavStreamItem5>::read(CHBInputStream &stream);

struct SNavStreamItem6 {
    char m_data[136];
};
CHBOutputStream &operator<<(CHBOutputStream &stream, const SNavStreamItem6 &value);
template CHBOutputStream &CHBStreamList<SNavStreamItem6>::write(CHBOutputStream &stream) const;
