/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9S3040DataC1ERKS_=0x091a5ec8 */

class SMSStubValueA {
public:
    SMSStubValueA &operator=(const SMSStubValueA &other) __asm__("FUN_091a5ea8");
};

class S3040Data : public SMSStubValueA {
public:
    S3040Data(const S3040Data &other);
};

S3040Data::S3040Data(const S3040Data &other)
{
    SMSStubValueA::operator=(other);
}
