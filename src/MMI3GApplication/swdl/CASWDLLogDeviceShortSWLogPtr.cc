/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CASWDLLogDeviceShortSWLogPtrC1EP20CShortASWDLLogDevice=0x086955e2 */

class CShortASWDLLogDevice;

class CASWDLLogDeviceShortSWLogPtr {
public:
    CASWDLLogDeviceShortSWLogPtr(CShortASWDLLogDevice *);

private:
    CShortASWDLLogDevice *m_0;
};

CASWDLLogDeviceShortSWLogPtr::CASWDLLogDeviceShortSWLogPtr(CShortASWDLLogDevice *value)
    : m_0(value)
{
}
