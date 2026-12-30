/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBString.h"

class CHBOutputStream;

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

CHBOutputStream *query(CHBOutputStream *stream, CHBFlagWord *hbFlagWord) __asm__("FUN_090731d8");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBFlagWord &value) __asm__("FUN_08158a72");
CHBOutputStream &operator<<(CHBOutputStream &stream, const long &value) __asm__("FUN_0806232e");
CHBOutputStream &operator<<(CHBOutputStream &stream, const int &value) __asm__("FUN_0805e9f6");
CHBOutputStream &operator<<(CHBOutputStream &stream, const CHBString &value) __asm__("FUN_08077954");

CHBOutputStream *query(CHBOutputStream *stream, CHBFlagWord *hbFlagWord)
{
    *stream << *hbFlagWord << hbFlagWord->m_8 << hbFlagWord->m_12 << hbFlagWord->m_16 << hbFlagWord->m_20 << hbFlagWord->m_24 << hbFlagWord->m_28 << hbFlagWord->m_32;
    return stream;
}
