/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "../object/CHBListOps.h"

extern const char s_SAddressbookCopyItem1File[] __asm__("s_0957c2c0");
struct SAddressbookCopyItem1 {
    SAddressbookCopyItem1 &operator=(const SAddressbookCopyItem1 &other) __asm__("FUN_085bfe68");
    char m_data[140];
};
void copySAddressbookCopyItem1Array(SAddressbookCopyItem1 *dst, const SAddressbookCopyItem1 *src, int count) __asm__("FUN_085bdaac");
void copySAddressbookCopyItem1Array(SAddressbookCopyItem1 *dst, const SAddressbookCopyItem1 *src, int count)
{
    hbListCopyElements(dst, src, count, s_SAddressbookCopyItem1File);
}

extern const char s_SAddressbookCopyItem2File[] __asm__("s_096808b0");
struct SAddressbookCopyItem2 {
    SAddressbookCopyItem2 &operator=(const SAddressbookCopyItem2 &other) __asm__("FUN_085be3e0");
    char m_data[336];
};
void copySAddressbookCopyItem2Array(SAddressbookCopyItem2 *dst, const SAddressbookCopyItem2 *src, int count) __asm__("FUN_08880564");
void copySAddressbookCopyItem2Array(SAddressbookCopyItem2 *dst, const SAddressbookCopyItem2 *src, int count)
{
    hbListCopyElements(dst, src, count, s_SAddressbookCopyItem2File);
}
