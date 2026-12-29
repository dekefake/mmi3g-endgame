/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPatternItemTable {
public:
    static void doVf0c(int value) __asm__("FUN_08e69e0c");
    static void doVf10(int value) __asm__("FUN_08e69e34");
};

class CPatternKeyTable {
public:
    static void doVf0c(int value) __asm__("FUN_08e69d78");
};

class CPatternText {
public:
    static void doVf0c(int value) __asm__("FUN_08e69d00");
};

void CPatternText::doVf0c(int value)
{
}

void CPatternKeyTable::doVf0c(int value)
{
}

void CPatternItemTable::doVf0c(int value)
{
}

void CPatternItemTable::doVf10(int value)
{
}
