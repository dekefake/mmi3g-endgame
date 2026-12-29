/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SArcTableValue;

class CArcTable {
public:
    static int doVf14(SArcTableValue *value) __asm__("FUN_08e6e420");
    static int doVf18(SArcTableValue *value) __asm__("FUN_08e6e5cc");
    static void doVf0c(int value) __asm__("FUN_08e6e9c8");
    void vf0c(int value) __asm__("FUN_08e6e9d8");
    static void doVf10(int value) __asm__("FUN_08e6e9f0");
    void vf10(int value) __asm__("FUN_08e6ea00");
    void vf14(SArcTableValue *value) __asm__("FUN_08e6ea18");
    void vf18(SArcTableValue *value) __asm__("FUN_08e6ea38");
};

class SArcTableValue {
public:
    int m_0;
};

void CArcTable::vf0c(int value)
{
    doVf0c(value);
}

void CArcTable::vf10(int value)
{
    doVf10(value);
}

void CArcTable::vf14(SArcTableValue *value)
{
    value->m_0 = doVf14(value);
}

void CArcTable::vf18(SArcTableValue *value)
{
    value->m_0 = doVf18(value);
}
