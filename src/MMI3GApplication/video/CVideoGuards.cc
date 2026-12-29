/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN12CMostPayloadD1Ev=0x0807d524 */
class CMostPayload;
class CVideoStubAccess;

class CVideoStubAccess {
public:
    void vf18() __asm__("FUN_0842c89c");

    int m_0[6];
    int m_24;
};

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    int m_0[6];
};

void CVideoStubAccess::vf18()
{
    if (m_24)
        CMostPayload mostPayload;
}
