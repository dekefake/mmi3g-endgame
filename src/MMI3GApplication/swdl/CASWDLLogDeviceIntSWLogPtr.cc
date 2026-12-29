/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CASWDLLogDeviceIntSWLogPtrC1EP18CIntASWDLLogDevice=0x0869280a */

class CIntASWDLLogDevice;

class CASWDLLogDeviceIntSWLogPtr {
public:
    CASWDLLogDeviceIntSWLogPtr(CIntASWDLLogDevice *);

private:
    CIntASWDLLogDevice *m_0;
};

CASWDLLogDeviceIntSWLogPtr::CASWDLLogDeviceIntSWLogPtr(CIntASWDLLogDevice *value)
    : m_0(value)
{
}
