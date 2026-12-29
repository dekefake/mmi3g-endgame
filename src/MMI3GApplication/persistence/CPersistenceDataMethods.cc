/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SStringData;

class CHBString {
public:
    SStringData *m_0;
};

class CPersistenceData {
public:
    void appendText(const char *text) __asm__("FUN_090790dc");
    void appendString(const CHBString &text) __asm__("FUN_09079160");
};

class SStringData {
public:
    char m_0[17];
    char m_17;
};

void CPersistenceData::appendString(const CHBString &text)
{
    appendText(&text.m_0->m_17);
}
