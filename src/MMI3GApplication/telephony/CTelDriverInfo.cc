/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SCradleDiagnoseStubValueA {
public:
    SCradleDiagnoseStubValueA &operator=(const SCradleDiagnoseStubValueA &other) __asm__("FUN_091996d2");
};

class CTelDriverInfo : public SCradleDiagnoseStubValueA {
public:
    SCradleDiagnoseStubValueA &forward(const SCradleDiagnoseStubValueA &other) __asm__("FUN_091996fc");
};

SCradleDiagnoseStubValueA &CTelDriverInfo::forward(const SCradleDiagnoseStubValueA &other)
{
    return SCradleDiagnoseStubValueA::operator=(other);
}
