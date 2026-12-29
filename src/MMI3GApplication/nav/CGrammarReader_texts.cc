/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CGrammarTexts {
public:
    CHBString &operator[](const int &id) __asm__("FUN_08e5cfe0");
};

class CGrammarReader {
public:
    void text(int id, CHBString &text) __asm__("FUN_08e5d004");
    void setText(int id, const CHBString &text) __asm__("FUN_08e5d15c");

private:
    int m_0[10];
    CGrammarTexts m_texts;
};

void CGrammarReader::text(int id, CHBString &text)
{
    text = m_texts[id];
}

void CGrammarReader::setText(int id, const CHBString &text)
{
    m_texts[id] = text;
}
