/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CEngBase {
public:
    int call(int b, int c, int d) __asm__("FUN_0873680a");
};

class CEngForwarder : public CEngBase {
public:
    int forward(int b, int c, int d) __asm__("FUN_08736828");
};

class SCradleDiagnoseStubValueA {
public:
    SCradleDiagnoseStubValueA &operator=(const SCradleDiagnoseStubValueA &other) __asm__("FUN_091996d2");
};

class CEngForwarder_2 : public SCradleDiagnoseStubValueA {
public:
    SCradleDiagnoseStubValueA &forward(const SCradleDiagnoseStubValueA &other) __asm__("FUN_091996fc");
};
int CEngForwarder::forward(int b, int c, int d)
{
    return CEngBase::call(b, c, d);
}

SCradleDiagnoseStubValueA &CEngForwarder_2::forward(const SCradleDiagnoseStubValueA &other)
{
    return SCradleDiagnoseStubValueA::operator=(other);
}
