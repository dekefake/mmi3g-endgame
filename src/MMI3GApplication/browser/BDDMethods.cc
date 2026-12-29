/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SBDDValue;

class BDD {
public:
    static void doVf0c(int value) __asm__("FUN_083a868e");
    void vf0c(int value) __asm__("FUN_083a869c");
    static void doVf10(int value) __asm__("FUN_083a86b4");
    void vf10(int value) __asm__("FUN_083a86c4");
    static int doVf14(SBDDValue *value) __asm__("FUN_083a86dc");
    void vf14(SBDDValue *value) __asm__("FUN_083a86ec");
    static int doVf18(SBDDValue *value) __asm__("FUN_083a870c");
    void vf18(SBDDValue *value) __asm__("FUN_083a871c");
};

class SBDDValue {
public:
    int m_0;
};

void BDD::vf0c(int value)
{
    doVf0c(value);
}

void BDD::vf10(int value)
{
    doVf10(value);
}

void BDD::vf14(SBDDValue *value)
{
    value->m_0 = doVf14(value);
}

void BDD::vf18(SBDDValue *value)
{
    value->m_0 = doVf18(value);
}

int BDD::doVf18(SBDDValue *value)
{
    return value->m_0;
}
