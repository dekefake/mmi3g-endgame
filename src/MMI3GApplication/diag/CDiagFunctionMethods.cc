/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDiagFunction {
public:
    const char *getName() const __asm__("FUN_086f5f44");
    const char *getText() const __asm__("FUN_086f5f58");
};

class CDiagMemoryFunction {
public:
    const char *getName() const __asm__("FUN_086f5ff0");
};

extern const char textUnknown[] __asm__("s_095d25a4");
extern const char textLogHandling[] __asm__("s_095d25ac");

const char *CDiagFunction::getName() const
{
    return textUnknown;
}

const char *CDiagFunction::getText() const
{
    return textUnknown;
}

const char *CDiagMemoryFunction::getName() const
{
    return textLogHandling;
}
