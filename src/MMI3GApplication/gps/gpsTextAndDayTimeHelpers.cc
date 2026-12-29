/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -fno-builtin */
/* asmtree-syms: _ZNK8CDayTime12getDayNumberEv=0x08e7c630 _ZN14CSecBufferText6charAtEi=0x08e7d414 _ZN14CLatinEncoding12latinToLowerEPKh=0x08e7f6da _ZN14CLatinEncoding12latinToUpperEPKh=0x08e7f726 */
#pragma interface

extern "C" int strlen(const char *s) __asm__("FUN_0804cc08");
unsigned short getDaysBefore(unsigned short year, unsigned char month) __asm__("FUN_08e7c5a0");

class CDayTime {
    unsigned short m_year;
    unsigned char m_month;
    unsigned char m_day;
public:
    unsigned short getDayNumber() const;
};

unsigned short CDayTime::getDayNumber() const {
    return (unsigned short)(getDaysBefore(m_year, m_month) + m_day);
}

class CSecBufferText {
    int m_pad;
    const char *m_text;
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual char charAt(int idx);
};

char CSecBufferText::charAt(int idx) {
    if (idx >= 0 && idx < strlen(m_text)) {
        return m_text[idx];
    }
    return 0;
}

class CLatinEncoding {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual int latinToLower(const unsigned char *ch);
    virtual int latinToUpper(const unsigned char *ch);
};

int CLatinEncoding::latinToLower(const unsigned char *ch) {
    int res = 0;
    if (ch != 0) {
        unsigned char c = *ch;
        if (c <= 64) {
            res = c;
        } else if (c <= 90) {
            res = (signed char)(c + 32);
        } else if (c <= 191) {
            res = c;
        } else if (c == 215) {
            res = c;
        } else if (c <= 222) {
            res = (signed char)(c + 32);
        } else {
            res = c;
        }
    }
    return res;
}

int CLatinEncoding::latinToUpper(const unsigned char *ch) {
    int res = 0;
    if (ch != 0) {
        unsigned char c = *ch;
        if (c <= 96) {
            res = c;
        } else if (c <= 122) {
            res = (signed char)(c - 32);
        } else if (c <= 222) {
            res = c;
        } else if (c == 223) {
            res = c;
        } else if (c == 247) {
            res = c;
        } else if (c != 255) {
            res = (signed char)(c - 32);
        } else {
            res = c;
        }
    }
    return res;
}
