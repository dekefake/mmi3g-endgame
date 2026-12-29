/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZGVZN13CValueObject28instanceEvE6object=0x09d5e844 _ZGVZN14CRecoveryProxy8instanceEvE6object=0x09d5e6b4 _ZN13CValueObject28instanceEv=0x08f1c4ec _ZN13CValueObject2C1Ev=0x08f1c4c0 _ZN13CValueObject2D1Ev=0x08f1c234 _ZN14CRecoveryProxy8instanceEv=0x08f072c8 _ZN14CRecoveryProxyC1Ev=0x08f071f8 _ZZN13CValueObject28instanceEvE6object=0x09d5e84c _ZZN14CRecoveryProxy8instanceEvE6object=0x09d5e6bc __tcf_0=0x08f1c24c atexit=0x0804bfac */
class CRecoveryProxy {
public:
    CRecoveryProxy();
    static CRecoveryProxy &instance();
};

class CValueObject2 {
public:
    CValueObject2();
    ~CValueObject2();
    static CValueObject2 &instance();
};

CRecoveryProxy &CRecoveryProxy::instance()
{
    static CRecoveryProxy object;
    return object;
}

CValueObject2 &CValueObject2::instance()
{
    static CValueObject2 object;
    return object;
}
