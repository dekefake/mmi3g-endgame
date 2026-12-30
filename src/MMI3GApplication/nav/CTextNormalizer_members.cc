/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTextNormalizer;
class CTextNormalizerItem;

class CTextNormalizer {
public:
    int forward() __asm__("FUN_08e7e198");
    int forward2() __asm__("FUN_08e7e1ba");
    int forward3() __asm__("FUN_08e7e206");
    int vf38(const char *value) __asm__("FUN_08e7ec98");
    int vf4c(const char *value) __asm__("FUN_08e7ee5c");
    int vf50(const char *value) __asm__("FUN_08e7ee8c");
    int setValue(unsigned value) __asm__("FUN_08e7f084");
    int value() const __asm__("FUN_08e7e8b0");

    int m_0;
    int m_4;
    int m_8[4];
    CTextNormalizerItem *m_24;
    int *m_28;
};

class CTextNormalizerItem {
public:
    virtual void vf00();
    virtual int vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual int vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual int vf24();
};

int getAmount(const char *) __asm__("FUN_08e7e46c");
int readCharacter(const char *, int *) __asm__("FUN_08e7e500");
int foldCode(int) __asm__("FUN_08e803d8");
int toLowerCharacter(int) __asm__("FUN_08e80450");

int CTextNormalizer::forward()
{
    int value = m_24->vf04();
    return m_28[value];
}

int CTextNormalizer::forward2()
{
    int value = m_24->vf10();
    return m_28[value];
}

int CTextNormalizer::forward3()
{
    int value = m_24->vf24();
    return m_28[value];
}

int CTextNormalizer::vf38(const char *value)
{
    return getAmount(value) - 1;
}

int CTextNormalizer::vf4c(const char *value)
{
    int value2 = readCharacter(value, 0);
    if (value2 == -1)
        return -1;
    return toLowerCharacter(value2);
}

int CTextNormalizer::vf50(const char *value)
{
    int value2 = readCharacter(value, 0);
    if (value2 == -1)
        return -1;
    return foldCode(value2);
}

int CTextNormalizer::setValue(unsigned value)
{
    if (value <= 3)
        m_4 = value;
    return m_4;
}

int CTextNormalizer::value() const
{
    return 4;
}
