/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CAddressbookTask {
public:
    const char *getName() const __asm__("FUN_0887a154");
};

class CAddressbookTask2 {
public:
    const char *getName() const __asm__("FUN_0887a4ac");
};

class CAddressbookTask3 {
public:
    const char *getName() const __asm__("FUN_0887a394");
};

class CAddressbookTask4 {
public:
    const char *getName() const __asm__("FUN_0887a28c");
};

class CAddressbookTask5 {
public:
    const char *getName() const __asm__("FUN_0887a054");
};

extern const char textCAddressbookActionStartViewBase[] __asm__("s_096808cc");
extern const char textCAddressbookActionViewWindowBase[] __asm__("s_096808ec");
extern const char textCAddressbookActionStartSpellerBa[] __asm__("s_09680910");
extern const char textCAddressbookActionSpellerAddChar[] __asm__("s_09680934");
extern const char textCAddressbookActionSpellerRemoveC[] __asm__("s_0968095c");

const char *CAddressbookTask5::getName() const
{
    return textCAddressbookActionStartViewBase;
}

const char *CAddressbookTask::getName() const
{
    return textCAddressbookActionViewWindowBase;
}

const char *CAddressbookTask4::getName() const
{
    return textCAddressbookActionStartSpellerBa;
}

const char *CAddressbookTask3::getName() const
{
    return textCAddressbookActionSpellerAddChar;
}

const char *CAddressbookTask2::getName() const
{
    return textCAddressbookActionSpellerRemoveC;
}
