/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CServiceBrokerStubData4C1Ev=0x08062c68 _ZN23CServiceBrokerStubData3C1Ev=0x08063730 */

class CServiceBrokerStubData3 {
public:
    CServiceBrokerStubData3();
    void init(int value7) __asm__("FUN_0806370c");
};

class CServiceBrokerStubData4 {
public:
    CServiceBrokerStubData4();
    void init(int value7) __asm__("FUN_08062c44");
};

CServiceBrokerStubData4::CServiceBrokerStubData4()
{
    init(1);
}

CServiceBrokerStubData3::CServiceBrokerStubData3()
{
    init(1);
}
