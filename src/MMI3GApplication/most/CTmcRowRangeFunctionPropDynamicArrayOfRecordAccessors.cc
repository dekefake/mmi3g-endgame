/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBFunctionBase {
public:
    int supports(int flags) const __asm__("FUN_08099b04");
    void sendStoredError(int opType, int receiver) __asm__("FUN_08099bec");

    int m_0;
};

class CTmcRowRangeFunctionPropDynamicArrayOfRecord : public CHBFunctionBase {
public:
    void sendStoredError(int opType, int receiver) __asm__("FUN_0923bd70");
    int supports(int flags) const __asm__("FUN_0923bddc");
};

void CTmcRowRangeFunctionPropDynamicArrayOfRecord::sendStoredError(int opType, int receiver)
{
    CHBFunctionBase::sendStoredError(opType, receiver);
}

int CTmcRowRangeFunctionPropDynamicArrayOfRecord::supports(int flags) const
{
    return CHBFunctionBase::supports(2);
}
