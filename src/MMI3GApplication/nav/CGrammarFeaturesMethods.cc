/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CGrammarStream;

class SGrammarFeaturesValue {
public:
    int m_0;
};

class CGrammarFeatures {
public:
    static int doVf08(SGrammarFeaturesValue *value) __asm__("FUN_08e5ccbc");
    void vf08(SGrammarFeaturesValue *value) __asm__("FUN_08e5cccc");
    static void doVf0c(int value) __asm__("FUN_08e5ccec");
    void vf0c(int value) __asm__("FUN_08e5ccfc");
    void vf10(int &value) __asm__("FUN_08e5cd14");

    int m_0[18];
    SGrammarFeaturesValue m_72;
};

class CGrammarReader {
public:
    static int doReadText(CGrammarStream *stream, CHBString &text) __asm__("FUN_0807809c");
    int readText(CGrammarStream *stream, CHBString &text) __asm__("FUN_08e5ce54");
};

void CGrammarFeatures::vf08(SGrammarFeaturesValue *value)
{
    value->m_0 = doVf08(value);
}

void CGrammarFeatures::vf0c(int value)
{
    doVf0c(value);
}

void CGrammarFeatures::vf10(int &value)
{
    value = doVf08(&m_72);
}

int CGrammarReader::readText(CGrammarStream *stream, CHBString &text)
{
    doReadText(stream, text);
    return 1;
}
