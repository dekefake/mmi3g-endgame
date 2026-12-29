/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CHBInputStream;

class CHBFlagWord {
public:
    char m_unused0[8];
    long m_8;
    int m_12;
    CHBString m_16;
    long m_20;
    long m_24;
    long m_28;
    long m_32;
};

CHBInputStream *query(CHBInputStream *stream, CHBFlagWord *hbFlagWord) __asm__("FUN_0907324c");
CHBInputStream &operator>>(CHBInputStream &stream, CHBFlagWord &value) __asm__("FUN_08158a54");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");

CHBInputStream *query(CHBInputStream *stream, CHBFlagWord *hbFlagWord)
{
    *stream >> *hbFlagWord >> hbFlagWord->m_8 >> hbFlagWord->m_12 >> hbFlagWord->m_16 >> hbFlagWord->m_20 >> hbFlagWord->m_24 >> hbFlagWord->m_28 >> hbFlagWord->m_32;
    return stream;
}
