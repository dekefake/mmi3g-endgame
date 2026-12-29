/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

#pragma interface

class CLimNumber {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual int vf20(int, const char *);
    int append(int value) __asm__("FUN_08e7cc5c");
};

class CTextNormalizer {
public:
    int setValue(int) __asm__("FUN_08e7f084");

    char m_data[4];
};

class SData {
public:
    char m_unused0[4];
    int m_4;
    char m_unused8[4];
    CTextNormalizer m_12;
};

class CCollationTablePool {
public:
    int update(int) __asm__("FUN_08e805a8");
};

extern const char s_lu[] __asm__("s_0986f620");

int expandRuns(int, int, int, int) __asm__("FUN_08e7dff6");
int unescapeText(int text, int target, int size) __asm__("FUN_08e7e0e4");
void selectFilter(SData *filter, int kind) __asm__("FUN_08e7e180");
CCollationTablePool *getCollationTablePool() __asm__("FUN_08e80710");
void releaseUnicode(int handle) __asm__("FUN_08e80724");

int CLimNumber::append(int value)
{
    return vf20(value, s_lu);
}

int unescapeText(int text, int target, int size)
{
    return expandRuns(text, target, size, 0);
}

void selectFilter(SData *filter, int kind)
{
    filter->m_4 = kind;
    filter->m_12.setValue(kind);
}

void releaseUnicode(int handle)
{
    getCollationTablePool()->update(handle);
}
