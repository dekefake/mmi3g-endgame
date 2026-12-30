/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: atomic_set_value=0x0804b36c atomic_clr_value=0x08049e6c */
extern "C" unsigned atomic_set_value(volatile unsigned *value, unsigned bits);
extern "C" unsigned atomic_clr_value(volatile unsigned *value, unsigned bits);

extern unsigned systemState __asm__("d_09d11b3c");

int setDatabaseEvent(int event) __asm__("FUN_09392310");

int setDatabaseEvent(int event)
{
    return (atomic_set_value(&systemState, event) & event) != 0;
}

int clearDatabaseEvent(int event) __asm__("FUN_0939233c");

int clearDatabaseEvent(int event)
{
    return (atomic_clr_value(&systemState, event) & event) != 0;
}

int setSystemFlag(int flag) __asm__("FUN_0939525c");

int setSystemFlag(int flag)
{
    return (atomic_set_value(&systemState, flag) & flag) != 0;
}

int clearSystemFlag(int flag) __asm__("FUN_09395288");

int clearSystemFlag(int flag)
{
    return (atomic_clr_value(&systemState, flag) & flag) != 0;
}

int setModemLines(int lines) __asm__("FUN_0939a5b0");

int setModemLines(int lines)
{
    return (atomic_set_value(&systemState, lines) & lines) != 0;
}

int clearModemLines(int lines) __asm__("FUN_0939a5dc");

int clearModemLines(int lines)
{
    return (atomic_clr_value(&systemState, lines) & lines) != 0;
}

int setTaskFlag(int flag) __asm__("FUN_093a0d5c");

int setTaskFlag(int flag)
{
    return (atomic_set_value(&systemState, flag) & flag) != 0;
}

int clearTaskFlag(int flag) __asm__("FUN_093a0d88");

int clearTaskFlag(int flag)
{
    return (atomic_clr_value(&systemState, flag) & flag) != 0;
}
