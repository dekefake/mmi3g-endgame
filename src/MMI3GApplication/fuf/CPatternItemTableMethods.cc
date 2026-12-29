/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SPatternItemTableValue;

class SNode2PathValue {
public:
    int m_0;
};

class CNode2Path {
public:
    static int doVf08(SNode2PathValue *value) __asm__("FUN_08e66364");
    void vf08(SNode2PathValue *value) __asm__("FUN_08e66388");
    static void doVf0c(int value) __asm__("FUN_08e663a8");
    void vf0c(int value) __asm__("FUN_08e663c0");
    void vf10(int &value) __asm__("FUN_08e663d8");

    int m_0[18];
    SNode2PathValue m_72;
};

class CPatternItemTable {
public:
    static int doVf14(SPatternItemTableValue *value) __asm__("FUN_08e67ef4");
    static int doVf18(SPatternItemTableValue *value) __asm__("FUN_08e67f44");
    static void doVf0c(int value) __asm__("FUN_08e69e0c");
    void vf0c(int value) __asm__("FUN_08e69e1c");
    static void doVf10(int value) __asm__("FUN_08e69e34");
    void vf10(int value) __asm__("FUN_08e69e44");
    void vf14(SPatternItemTableValue *value) __asm__("FUN_08e69e5c");
    void vf18(SPatternItemTableValue *value) __asm__("FUN_08e69e7c");
};

class SPatternKeyTableValue {
public:
    int m_0;
};

class CPatternKeyTable {
public:
    static int doVf08(SPatternKeyTableValue *value) __asm__("FUN_08e69d48");
    void vf08(SPatternKeyTableValue *value) __asm__("FUN_08e69d58");
    static void doVf0c(int value) __asm__("FUN_08e69d78");
    void vf0c(int value) __asm__("FUN_08e69d88");
    void vf10(int &value) __asm__("FUN_08e69da0");

    int m_0[18];
    SPatternKeyTableValue m_72;
};

class SPatternTextValue {
public:
    int m_0;
};

class CPatternText {
public:
    static int doVf08(SPatternTextValue *value) __asm__("FUN_08e69cd0");
    void vf08(SPatternTextValue *value) __asm__("FUN_08e69ce0");
    static void doVf0c(int value) __asm__("FUN_08e69d00");
    void vf0c(int value) __asm__("FUN_08e69d10");
    void vf10(int &value) __asm__("FUN_08e69d28");

    int m_0[18];
    SPatternTextValue m_72;
};

class SPatternItemTableValue {
public:
    int m_0;
};

void CNode2Path::vf08(SNode2PathValue *value)
{
    value->m_0 = doVf08(value);
}

void CNode2Path::vf0c(int value)
{
    doVf0c(value);
}

void CNode2Path::vf10(int &value)
{
    value = doVf08(&m_72);
}

void CPatternText::vf08(SPatternTextValue *value)
{
    value->m_0 = doVf08(value);
}

void CPatternText::vf0c(int value)
{
    doVf0c(value);
}

void CPatternText::vf10(int &value)
{
    value = doVf08(&m_72);
}

void CPatternKeyTable::vf08(SPatternKeyTableValue *value)
{
    value->m_0 = doVf08(value);
}

void CPatternKeyTable::vf0c(int value)
{
    doVf0c(value);
}

void CPatternKeyTable::vf10(int &value)
{
    value = doVf08(&m_72);
}

void CPatternItemTable::vf0c(int value)
{
    doVf0c(value);
}

void CPatternItemTable::vf10(int value)
{
    doVf10(value);
}

void CPatternItemTable::vf14(SPatternItemTableValue *value)
{
    value->m_0 = doVf14(value);
}

void CPatternItemTable::vf18(SPatternItemTableValue *value)
{
    value->m_0 = doVf18(value);
}
