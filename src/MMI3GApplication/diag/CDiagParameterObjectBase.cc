/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop */

class CDiagParameterObjectBaseBase {
public:
    void doProcess() __asm__("FUN_093a7b78");
};

class CDiagParameterObjectBase : public CDiagParameterObjectBaseBase {
public:
    void doProcess() __asm__("FUN_093a7b90");
};

void CDiagParameterObjectBase::doProcess()
{
    CDiagParameterObjectBaseBase::doProcess();
}
