/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN21CBluetoothDeviceClassC1Ev=0x089d5f1c _ZN20CtemicMostDeviceInfoC2Ev=0x089ed5b0 _ZN20CtemicMostDeviceInfoC2EPK12CMostMessage=0x089ed68c _ZTV25CtemicbluetoothDeviceInfo=0x09722e64 _ZN25CtemicbluetoothDeviceInfoC1Ev=0x089d5c40 _ZN25CtemicbluetoothDeviceInfoC1EPK12CMostMessage=0x089d5bdc _Znwj=0x0807e738 */
#include "CtemicbluetoothDeviceInfo.h"

CtemicbluetoothDeviceInfo::CtemicbluetoothDeviceInfo()

{
    m_16 = 0;
    m_20 = 0;
    m_24.a = 0;
    m_24.b = 0;
    m_24.c = 0;
    m_24.d = 0;
    m_28.a = 0;
    m_28.b = 0;
    m_28.c = 0;
    m_28.d = 0;
    m_32 = 0;
    m_36 = 0;
}

CtemicbluetoothDeviceInfo::CtemicbluetoothDeviceInfo(const CMostMessage *msg)
    : CtemicMostDeviceInfo(msg)
{
    m_16 = 0;
    m_20 = 0;
    m_24.a = 0;
    m_24.b = 0;
    m_24.c = 0;
    m_24.d = 0;
    m_28.a = 0;
    m_28.b = 0;
    m_28.c = 0;
    m_28.d = 0;
    m_32 = 0;
    m_36 = 0;
}

CtemicMostDeviceInfo *CtemicbluetoothDeviceInfo::clone(CtemicMostDeviceInfo *info)
{
    CtemicbluetoothDeviceInfo *copy = 0;
    if (info) {
        CtemicbluetoothDeviceInfo *source = static_cast<CtemicbluetoothDeviceInfo *>(info->data());
        if (source) {
            if (source->message())
                copy = new CtemicbluetoothDeviceInfo(source->message());
            else
                copy = new CtemicbluetoothDeviceInfo;
            copy->m_class = source->m_class;
            copy->m_name = source->m_name;
            copy->m_16 = source->m_16;
            copy->m_20 = source->m_20;
            copy->m_24 = source->m_24;
            copy->m_28 = source->m_28;
            copy->m_32 = source->m_32;
            copy->m_36 = source->m_36;
        }
    }
    return copy;
}
