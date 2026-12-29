/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CHBByteListC1Ev=0x08085636 _ZN33CSGTelephonyDeviceSWUpdateRequestC1Ev=0x084dbd54 */

class CHBByteList {
public:
    CHBByteList();

    int m_0;
};

class CSGTelephonyDeviceSWUpdateRequest {
public:
    CSGTelephonyDeviceSWUpdateRequest();

private:
    int m_0;
    CHBByteList m_4;
};

CSGTelephonyDeviceSWUpdateRequest::CSGTelephonyDeviceSWUpdateRequest()
{
}
