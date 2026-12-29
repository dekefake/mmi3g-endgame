/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CHBOutputStream;
class CHBInputStream;

class CHBFlagWord {
public:
    char m_unused0[8];
    int m_8;
    CHBString m_12;
    long m_16;
    CHBString m_20;
    int m_24;
};

CHBOutputStream *query(CHBOutputStream *stream, CHBFlagWord *hbFlagWord) __asm__("FUN_09072fe8");
CHBInputStream *query2(CHBInputStream *stream, CHBFlagWord *hbFlagWord) __asm__("FUN_09073050");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBFlagWord &value) __asm__("FUN_08158a72");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");
CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBInputStream &operator>>(CHBInputStream &stream, CHBFlagWord &value) __asm__("FUN_08158a54");
CHBInputStream &operator>>(CHBInputStream &stream, int &value) __asm__("FUN_0805e9d8");
CHBInputStream &operator>>(CHBInputStream &stream, CHBString &value) __asm__("FUN_0807809c");
CHBInputStream &operator>>(CHBInputStream &stream, long &value) __asm__("FUN_08062310");

CHBOutputStream *query(CHBOutputStream *stream, CHBFlagWord *hbFlagWord)
{
    *stream << *hbFlagWord << hbFlagWord->m_8 << hbFlagWord->m_12 << hbFlagWord->m_16 << hbFlagWord->m_20 << hbFlagWord->m_24;
    return stream;
}

CHBInputStream *query2(CHBInputStream *stream, CHBFlagWord *hbFlagWord)
{
    *stream >> *hbFlagWord >> hbFlagWord->m_8 >> hbFlagWord->m_12 >> hbFlagWord->m_16 >> hbFlagWord->m_20 >> hbFlagWord->m_24;
    return stream;
}
