/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: strlen=0x0804cc08 strcpy=0x08048cd0 .LC0=0x0986f6a4 */
#pragma interface

extern "C" char *strcpy(char *target, const char *source);
extern "C" int strlen(const char *text);

class CLocationText {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int isEmpty() const;
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void clear();
    CLocationText &operator=(const CLocationText &other) __asm__("FUN_08e7caf8");

private:
    char m_text[256];
    int m_260;
};

CLocationText &CLocationText::operator=(const CLocationText &other)
{
    if (this != &other) {
        clear();
        if (other.isEmpty() == 0) {
            strcpy(m_text, other.m_text);
            m_260 = other.m_260;
        }
    }
    return *this;
}

class CSecBufferText {
public:
    virtual void v0();
    int append(char value) __asm__("FUN_08e7d234");

private:
    int m_capacity;
    char *m_text;
};

int CSecBufferText::append(char value)
{
    int length = strlen(m_text);
    if (m_capacity - length - 1 > 0) {
        m_text[length] = value;
        m_text[length + 1] = 0;
        return 1;
    }
    return 0;
}

class CTextTokenizer {
public:
    void init(const char *text, int value1, int value2) __asm__("FUN_08e7d880");

private:
    void setDelimiters(const char *delimiters) __asm__("FUN_08e7d870");

    const char *m_text;
    int m_length;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

void CTextTokenizer::init(const char *text, int value1, int value2)
{
    m_24 = 0;
    m_text = text;
    m_8 = value1;
    m_28 = value2;
    setDelimiters(" \t\r\n");
    m_16 = 1;
    if (m_text) {
        m_length = strlen(m_text);
        m_20 = 1;
    } else {
        m_20 = 0;
        m_length = 0;
    }
}
