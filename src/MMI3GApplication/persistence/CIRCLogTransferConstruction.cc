/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN15CIRCLogTransferC1Ev=0x088f78d4 */

class CMostPayload {
public:
    CMostPayload();

    int m_0;
};

class CIRCLogTransfer {
public:
    CIRCLogTransfer();

private:
    int m_0[5];
    CMostPayload m_20;
};

CIRCLogTransfer::CIRCLogTransfer()
{
}
