/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CDiagParameterObjectBaseBaseBase {
public:
    void doProcess() __asm__("FUN_093a7a60");
};

class CDiagParameterObjectBaseBase : public CDiagParameterObjectBaseBaseBase {
public:
    void doProcess() __asm__("FUN_093a7b78");
};

void CDiagParameterObjectBaseBase::doProcess()
{
    CDiagParameterObjectBaseBaseBase::doProcess();
}
