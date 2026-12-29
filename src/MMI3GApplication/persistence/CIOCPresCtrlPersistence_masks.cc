/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CIOCPresCtrlDevices.h"

extern const CHBTraceInfo traceDevice __asm__("d_09d03b08");
extern const char textDeviceMask[] __asm__("s_096c3114");
extern const char textDevice0[] __asm__("s_096c3140");
extern const char textDevice1[] __asm__("s_096c316c");
extern const char textDevice2[] __asm__("s_096c319c");
extern const char textDevice3[] __asm__("s_096c31c0");
extern const char textDevice4[] __asm__("s_096c31e4");
extern const char textDevice5[] __asm__("s_096c3210");
extern const char textDevice6[] __asm__("s_096c3234");
extern const char textDevice7[] __asm__("s_096c3260");
extern const char textDevice8[] __asm__("s_096c328c");
extern const char textDevice9[] __asm__("s_096c32b0");
extern const char textDevice10[] __asm__("s_096c32d4");
extern const char textDevice11[] __asm__("s_096c32f8");
extern const char textDevice12[] __asm__("s_096c332c");
extern const char textDevice13[] __asm__("s_096c3350");
extern const char textDevice14[] __asm__("s_096c337c");
extern const char textDevice15[] __asm__("s_096c33a0");
extern const char textDevice16[] __asm__("s_096c33d0");
extern const char textDevice17[] __asm__("s_096c3404");
extern const char textDevice18[] __asm__("s_096c342c");
extern const char textDevice19[] __asm__("s_096c3454");
extern const char textDevice20[] __asm__("s_096c3488");
extern const char textDevice21[] __asm__("s_096c34b8");
extern const char textDevice22[] __asm__("s_096c34e4");
extern const char textDevice23[] __asm__("s_096c3514");
extern const char textDevice24[] __asm__("s_096c3544");
extern const char textDevice27[] __asm__("s_096c3648");
extern const char textDevice31[] __asm__("s_096c36c0");
extern const char textDeviceSet[] __asm__("s_096c35b4");
extern const char textDeviceClear[] __asm__("s_096c35e4");
extern const char textDeviceEnd[] __asm__("s_096c3618");
extern const char textDeviceWrong[] __asm__("s_096c372c");
extern const CHBTraceInfo traceExtDevice __asm__("d_09d03af0");
extern const char textExtDevice0[] __asm__("s_096c3780");
extern const char textExtDevice1[] __asm__("s_096c37a8");
extern const char textExtDevice2[] __asm__("s_096c37d0");
extern const char textExtDevice3[] __asm__("s_096c37fc");
extern const char textExtDevice4[] __asm__("s_096c3830");
extern const char textExtDevice5[] __asm__("s_096c3860");
extern const char textExtDevice6[] __asm__("s_096c388c");
extern const char textExtDeviceWrong[] __asm__("s_096c38c0");
extern const CHBTraceInfo traceFunction __asm__("d_09d03ad8");
extern const char textFunction0[] __asm__("s_096c3918");
extern const char textFunction1[] __asm__("s_096c3954");
extern const char textFunction2[] __asm__("s_096c3990");
extern const char textFunction3[] __asm__("s_096c39bc");
extern const char textFunction4[] __asm__("s_096c39f4");
extern const char textFunction6[] __asm__("s_096c3a20");
extern const char textFunctionWrong[] __asm__("s_096c3a48");
extern const CHBTraceInfo traceProtocol __asm__("d_09d03ac0");
extern const char textProtocol0[] __asm__("s_096c3a9c");
extern const char textProtocol1[] __asm__("s_096c3acc");
extern const char textProtocol2[] __asm__("s_096c3b00");
extern const char textProtocol3[] __asm__("s_096c3b28");
extern const char textProtocol4[] __asm__("s_096c3b5c");
extern const char textProtocol5[] __asm__("s_096c3b84");
extern const char textProtocol6[] __asm__("s_096c3bb8");
extern const char textProtocol7[] __asm__("s_096c3bec");
extern const char textProtocol8[] __asm__("s_096c3c14");
extern const char textProtocol9[] __asm__("s_096c3c3c");
extern const char textProtocol10[] __asm__("s_096c3c74");
extern const char textProtocol11[] __asm__("s_096c3ca4");
extern const char textProtocol12[] __asm__("s_096c3ccc");
extern const char textProtocol13[] __asm__("s_096c3d00");
extern const char textProtocol14[] __asm__("s_096c3d34");
extern const char textProtocolWrong[] __asm__("s_096c3d64");
extern const CHBTraceInfo traceDeviceRequest __asm__("d_09d03b14");
extern const char textDeviceRequest0[] __asm__("s_096c3dbc");
extern const char textDeviceRequest1[] __asm__("s_096c3de4");
extern const char textDeviceRequest2[] __asm__("s_096c3e10");
extern const char textDeviceRequest3[] __asm__("s_096c3e2c");
extern const char textDeviceRequest4[] __asm__("s_096c3e48");
extern const char textDeviceRequest5[] __asm__("s_096c3e70");
extern const char textDeviceRequest6[] __asm__("s_096c3e8c");
extern const char textDeviceRequest7[] __asm__("s_096c3eb4");
extern const char textDeviceRequest8[] __asm__("s_096c3edc");
extern const char textDeviceRequest9[] __asm__("s_096c3ef8");
extern const char textDeviceRequest10[] __asm__("s_096c3f14");
extern const char textDeviceRequest11[] __asm__("s_096c3f34");
extern const char textDeviceRequest12[] __asm__("s_096c3f60");
extern const char textDeviceRequest13[] __asm__("s_096c3f80");
extern const char textDeviceRequest14[] __asm__("s_096c3fa8");
extern const char textDeviceRequest15[] __asm__("s_096c3fc8");
extern const char textDeviceRequest16[] __asm__("s_096c3ff4");
extern const char textDeviceRequest17[] __asm__("s_096c4020");
extern const char textDeviceRequest18[] __asm__("s_096c4040");
extern const char textDeviceRequest19[] __asm__("s_096c4064");
extern const char textDeviceRequest20[] __asm__("s_096c4094");
extern const char textDeviceRequest21[] __asm__("s_096c40c0");
extern const char textDeviceRequest22[] __asm__("s_096c40e8");
extern const char textDeviceRequest23[] __asm__("s_096c4114");
extern const char textDeviceRequest24[] __asm__("s_096c4140");
extern const char textDeviceRequest27[] __asm__("s_096c41dc");
extern const char textDeviceRequest31[] __asm__("s_096c424c");
extern const char textDeviceRequestSet[] __asm__("s_096c41ac");
extern const char textDeviceRequestWrong[] __asm__("s_096c42b0");
extern const CHBTraceInfo traceProtocolRequest __asm__("d_09d03acc");
extern const char textProtocolRequest0[] __asm__("s_096c45d4");
extern const char textProtocolRequest1[] __asm__("s_096c4600");
extern const char textProtocolRequest2[] __asm__("s_096c4630");
extern const char textProtocolRequest3[] __asm__("s_096c4654");
extern const char textProtocolRequest4[] __asm__("s_096c4680");
extern const char textProtocolRequest5[] __asm__("s_096c46a4");
extern const char textProtocolRequest6[] __asm__("s_096c46d0");
extern const char textProtocolRequest7[] __asm__("s_096c46fc");
extern const char textProtocolRequest8[] __asm__("s_096c4720");
extern const char textProtocolRequest9[] __asm__("s_096c4744");
extern const char textProtocolRequest10[] __asm__("s_096c4778");
extern const char textProtocolRequest11[] __asm__("s_096c47a4");
extern const char textProtocolRequest12[] __asm__("s_096c47c8");
extern const char textProtocolRequest13[] __asm__("s_096c47f8");
extern const char textProtocolRequest14[] __asm__("s_096c4824");
extern const char textProtocolRequestWrong[] __asm__("s_096c4850");

void CIOCPresCtrlPersistence::updateDeviceList(const long long &key, const int &value)
{
    CHBTrace trace(&traceDevice);
    trace.info(textDeviceMask, m_deviceListMask[BUILD_IN]);
    switch (key) {
    case 0x100010:
        trace.info(textDevice0, value);
        m_deviceListMask[CONFIRMED] |= 0x1u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x1u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x1u;
        break;
    case 0x100011:
        trace.info(textDevice1, value);
        m_deviceListMask[CONFIRMED] |= 0x2u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x2u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x2u;
        break;
    case 0x100012:
        trace.info(textDevice2, value);
        m_deviceListMask[CONFIRMED] |= 0x4u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x4u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x4u;
        break;
    case 0x100013:
        trace.info(textDevice3, value);
        m_deviceListMask[CONFIRMED] |= 0x8u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x8u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x8u;
        break;
    case 0x100014:
        trace.info(textDevice4, value);
        m_deviceListMask[CONFIRMED] |= 0x10u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x10u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x10u;
        break;
    case 0x100015:
        trace.info(textDevice5, value);
        m_deviceListMask[CONFIRMED] |= 0x20u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x20u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x20u;
        break;
    case 0x100016:
        trace.info(textDevice6, value);
        m_deviceListMask[CONFIRMED] |= 0x40u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x40u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x40u;
        break;
    case 0x100017:
        trace.info(textDevice7, value);
        m_deviceListMask[CONFIRMED] |= 0x80u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x80u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x80u;
        break;
    case 0x100018:
        trace.info(textDevice8, value);
        m_deviceListMask[CONFIRMED] |= 0x100u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x100u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x100u;
        break;
    case 0x100019:
        trace.info(textDevice9, value);
        m_deviceListMask[CONFIRMED] |= 0x200u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x200u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x200u;
        break;
    case 0x10001a:
        trace.info(textDevice10, value);
        m_deviceListMask[CONFIRMED] |= 0x400u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x400u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x400u;
        break;
    case 0x10001b:
        trace.info(textDevice11, value);
        m_deviceListMask[CONFIRMED] |= 0x800u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x800u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x800u;
        break;
    case 0x10001c:
        trace.info(textDevice12, value);
        m_deviceListMask[CONFIRMED] |= 0x1000u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x1000u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x1000u;
        break;
    case 0x10001d:
        trace.info(textDevice13, value);
        m_deviceListMask[CONFIRMED] |= 0x2000u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x2000u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x2000u;
        break;
    case 0x10001e:
        trace.info(textDevice14, value);
        m_deviceListMask[CONFIRMED] |= 0x4000u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x4000u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x4000u;
        break;
    case 0x10001f:
        trace.info(textDevice15, value);
        m_deviceListMask[CONFIRMED] |= 0x8000u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x8000u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x8000u;
        break;
    case 0x100020:
        trace.info(textDevice16, value);
        m_deviceListMask[CONFIRMED] |= 0x10000u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x10000u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x10000u;
        break;
    case 0x100021:
        trace.info(textDevice17, value);
        m_deviceListMask[CONFIRMED] |= 0x20000u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x20000u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x20000u;
        break;
    case 0x100022:
        trace.info(textDevice18, value);
        m_deviceListMask[CONFIRMED] |= 0x40000u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x40000u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x40000u;
        break;
    case 0x100023:
        trace.info(textDevice19, value);
        m_deviceListMask[CONFIRMED] |= 0x80000u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x80000u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x80000u;
        break;
    case 0x100024:
        trace.info(textDevice20, value);
        m_deviceListMask[CONFIRMED] |= 0x100000u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x100000u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x100000u;
        break;
    case 0x100025:
        trace.info(textDevice21, value);
        m_deviceListMask[CONFIRMED] |= 0x200000u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x200000u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x200000u;
        break;
    case 0x100026:
        trace.info(textDevice22, value);
        m_deviceListMask[CONFIRMED] |= 0x400000u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x400000u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x400000u;
        break;
    case 0x100027:
        trace.info(textDevice23, value);
        m_deviceListMask[CONFIRMED] |= 0x800000u;
        if (value)
            m_deviceListMask[BUILD_IN] |= 0x800000u;
        else
            m_deviceListMask[BUILD_IN] &= ~0x800000u;
        break;
    case 0x100028:
        trace.info(textDevice24, value, m_deviceListMask[CONFIRMED], 0x1000000u);
        m_deviceListMask[CONFIRMED] |= 0x1000000u;
        if (value) {
            trace.info(textDeviceSet, m_deviceListMask[BUILD_IN]);
            m_deviceListMask[BUILD_IN] |= 0x1000000u;
            trace.info(textDeviceSet, m_deviceListMask[BUILD_IN]);
        } else {
            trace.info(textDeviceClear, m_deviceListMask[BUILD_IN]);
            m_deviceListMask[BUILD_IN] &= ~0x1000000u;
            trace.info(textDeviceClear, m_deviceListMask[BUILD_IN]);
        }
        trace.info(textDeviceEnd, m_deviceListMask[CONFIRMED]);
        break;
    case 0x10002b:
        trace.info(textDevice27, value, m_deviceListMask[CONFIRMED], 0x8000000u);
        m_deviceListMask[CONFIRMED] |= 0x8000000u;
        if (value) {
            trace.info(textDeviceSet, m_deviceListMask[BUILD_IN]);
            m_deviceListMask[BUILD_IN] |= 0x8000000u;
            trace.info(textDeviceSet, m_deviceListMask[BUILD_IN]);
        } else {
            trace.info(textDeviceClear, m_deviceListMask[BUILD_IN]);
            m_deviceListMask[BUILD_IN] &= ~0x8000000u;
            trace.info(textDeviceClear, m_deviceListMask[BUILD_IN]);
        }
        trace.info(textDeviceEnd, m_deviceListMask[CONFIRMED]);
        break;
    case 0x10002f:
        trace.info(textDevice31, value, m_deviceListMask[CONFIRMED], 0x8000000u);
        m_deviceListMask[CONFIRMED] |= 0x80000000u;
        if (value) {
            trace.info(textDeviceSet, m_deviceListMask[BUILD_IN]);
            m_deviceListMask[BUILD_IN] |= 0x80000000u;
            trace.info(textDeviceSet, m_deviceListMask[BUILD_IN]);
        } else {
            trace.info(textDeviceClear, (m_deviceListMask[BUILD_IN] &= 0x7fffffffu));
            trace.info(textDeviceClear, m_deviceListMask[BUILD_IN]);
        }
        trace.info(textDeviceEnd, m_deviceListMask[CONFIRMED]);
        break;
    default:
        trace.warning(textDeviceWrong, key);
        break;
    }
    m_deviceListMask[BUILD_IN] &= 0x89ffffffu;
}

void CIOCPresCtrlPersistence::updateExtDeviceList(const long long &key, const int &value)
{
    CHBTrace trace(&traceExtDevice);
    switch (key) {
    case 0x100030:
        trace.info(textExtDevice0, value);
        m_extDeviceListMask[CONFIRMED] |= 0x1;
        if (value)
            m_extDeviceListMask[BUILD_IN] |= 0x1;
        else
            m_extDeviceListMask[BUILD_IN] &= ~0x1;
        break;
    case 0x100031:
        trace.info(textExtDevice1, value);
        m_extDeviceListMask[CONFIRMED] |= 0x2;
        if (value)
            m_extDeviceListMask[BUILD_IN] |= 0x2;
        else
            m_extDeviceListMask[BUILD_IN] &= ~0x2;
        break;
    case 0x100032:
        trace.info(textExtDevice2, value);
        m_extDeviceListMask[CONFIRMED] |= 0x4;
        if (value)
            m_extDeviceListMask[BUILD_IN] |= 0x4;
        else
            m_extDeviceListMask[BUILD_IN] &= ~0x4;
        break;
    case 0x100033:
        trace.info(textExtDevice3, value);
        m_extDeviceListMask[CONFIRMED] |= 0x8;
        if (value)
            m_extDeviceListMask[BUILD_IN] |= 0x8;
        else
            m_extDeviceListMask[BUILD_IN] &= ~0x8;
        break;
    case 0x100034:
        trace.info(textExtDevice4, value);
        m_extDeviceListMask[CONFIRMED] |= 0x10;
        if (value)
            m_extDeviceListMask[BUILD_IN] |= 0x10;
        else
            m_extDeviceListMask[BUILD_IN] &= ~0x10;
        break;
    case 0x100035:
        trace.info(textExtDevice5, value);
        m_extDeviceListMask[CONFIRMED] |= 0x20;
        if (value)
            m_extDeviceListMask[BUILD_IN] |= 0x20;
        else
            m_extDeviceListMask[BUILD_IN] &= ~0x20;
        break;
    case 0x100036:
        trace.info(textExtDevice6, value);
        m_extDeviceListMask[CONFIRMED] |= 0x40;
        if (value)
            m_extDeviceListMask[BUILD_IN] |= 0x40;
        else
            m_extDeviceListMask[BUILD_IN] &= ~0x40;
        break;
    default:
        trace.warning(textExtDeviceWrong, key);
        break;
    }
    m_extDeviceListMask[BUILD_IN] &= 0x7f;
}

void CIOCPresCtrlPersistence::updateFunctionList(const long long &key, const int &value)
{
    CHBTrace trace(&traceFunction);
    switch (key) {
    case 0x100040:
        trace.info(textFunction0, value);
        m_functionListMask[CONFIRMED] |= 0x1;
        if (value)
            m_functionListMask[BUILD_IN] |= 0x1;
        else
            m_functionListMask[BUILD_IN] &= ~0x1;
        break;
    case 0x100041:
        trace.info(textFunction1, value);
        m_functionListMask[CONFIRMED] |= 0x2;
        if (value)
            m_functionListMask[BUILD_IN] |= 0x2;
        else
            m_functionListMask[BUILD_IN] &= ~0x2;
        break;
    case 0x100042:
        trace.info(textFunction2, value);
        m_functionListMask[CONFIRMED] |= 0x4;
        if (value)
            m_functionListMask[BUILD_IN] |= 0x4;
        else
            m_functionListMask[BUILD_IN] &= ~0x4;
        break;
    case 0x100043:
        trace.info(textFunction3, value);
        m_functionListMask[CONFIRMED] |= 0x8;
        if (value)
            m_functionListMask[BUILD_IN] |= 0x8;
        else
            m_functionListMask[BUILD_IN] &= ~0x8;
        break;
    case 0x100044:
        trace.info(textFunction4, value);
        m_functionListMask[CONFIRMED] |= 0x10;
        if (value)
            m_functionListMask[BUILD_IN] |= 0x10;
        else
            m_functionListMask[BUILD_IN] &= ~0x10;
        break;
    case 0x100046:
        trace.info(textFunction6, value);
        m_functionListMask[CONFIRMED] |= 0x40;
        if (value)
            m_functionListMask[BUILD_IN] |= 0x40;
        else
            m_functionListMask[BUILD_IN] &= ~0x40;
        break;
    default:
        trace.warning(textFunctionWrong, key);
        break;
    }
    m_functionListMask[BUILD_IN] &= 0x5f;
}

void CIOCPresCtrlPersistence::updateProtocolSwitch(const long long &key, const int &value)
{
    CHBTrace trace(&traceProtocol);
    switch (key) {
    case 0x100050:
        trace.info(textProtocol0, value);
        m_protocolSwitchMask[CONFIRMED] |= 0x1;
        if (value)
            m_protocolSwitchMask[BUILD_IN] |= 0x1;
        else
            m_protocolSwitchMask[BUILD_IN] &= ~0x1;
        break;
    case 0x100051:
        trace.info(textProtocol1, value);
        m_protocolSwitchMask[CONFIRMED] |= 0x2;
        if (value)
            m_protocolSwitchMask[BUILD_IN] |= 0x2;
        else
            m_protocolSwitchMask[BUILD_IN] &= ~0x2;
        break;
    case 0x100052:
        trace.info(textProtocol2, value);
        m_protocolSwitchMask[CONFIRMED] |= 0x4;
        if (value)
            m_protocolSwitchMask[BUILD_IN] |= 0x4;
        else
            m_protocolSwitchMask[BUILD_IN] &= ~0x4;
        break;
    case 0x100053:
        trace.info(textProtocol3, value);
        m_protocolSwitchMask[CONFIRMED] |= 0x8;
        if (value)
            m_protocolSwitchMask[BUILD_IN] |= 0x8;
        else
            m_protocolSwitchMask[BUILD_IN] &= ~0x8;
        break;
    case 0x100054:
        trace.info(textProtocol4, value);
        m_protocolSwitchMask[CONFIRMED] |= 0x10;
        if (value)
            m_protocolSwitchMask[BUILD_IN] |= 0x10;
        else
            m_protocolSwitchMask[BUILD_IN] &= ~0x10;
        break;
    case 0x100055:
        trace.info(textProtocol5, value);
        m_protocolSwitchMask[CONFIRMED] |= 0x20;
        if (value)
            m_protocolSwitchMask[BUILD_IN] |= 0x20;
        else
            m_protocolSwitchMask[BUILD_IN] &= ~0x20;
        break;
    case 0x100056:
        trace.info(textProtocol6, value);
        m_protocolSwitchMask[CONFIRMED] |= 0x40;
        if (value)
            m_protocolSwitchMask[BUILD_IN] |= 0x40;
        else
            m_protocolSwitchMask[BUILD_IN] &= ~0x40;
        break;
    case 0x100057:
        trace.info(textProtocol7, value);
        m_protocolSwitchMask[CONFIRMED] |= 0x80;
        if (value)
            m_protocolSwitchMask[BUILD_IN] |= 0x80;
        else
            m_protocolSwitchMask[BUILD_IN] &= ~0x80;
        break;
    case 0x100058:
        trace.info(textProtocol8, value);
        m_protocolSwitchMask[CONFIRMED] |= 0x100;
        if (value)
            m_protocolSwitchMask[BUILD_IN] |= 0x100;
        else
            m_protocolSwitchMask[BUILD_IN] &= ~0x100;
        break;
    case 0x100059:
        trace.info(textProtocol9, value);
        m_protocolSwitchMask[CONFIRMED] |= 0x200;
        if (value)
            m_protocolSwitchMask[BUILD_IN] |= 0x200;
        else
            m_protocolSwitchMask[BUILD_IN] &= ~0x200;
        break;
    case 0x10005a:
        trace.info(textProtocol10, value);
        m_protocolSwitchMask[CONFIRMED] |= 0x400;
        if (value)
            m_protocolSwitchMask[BUILD_IN] |= 0x400;
        else
            m_protocolSwitchMask[BUILD_IN] &= ~0x400;
        break;
    case 0x10005b:
        trace.info(textProtocol11, value);
        m_protocolSwitchMask[CONFIRMED] |= 0x800;
        if (value)
            m_protocolSwitchMask[BUILD_IN] |= 0x800;
        else
            m_protocolSwitchMask[BUILD_IN] &= ~0x800;
        break;
    case 0x10005c:
        trace.info(textProtocol12, value);
        m_protocolSwitchMask[CONFIRMED] |= 0x1000;
        if (value)
            m_protocolSwitchMask[BUILD_IN] |= 0x1000;
        else
            m_protocolSwitchMask[BUILD_IN] &= ~0x1000;
        break;
    case 0x10005d:
        trace.info(textProtocol13, value);
        m_protocolSwitchMask[CONFIRMED] |= 0x2000;
        if (value)
            m_protocolSwitchMask[BUILD_IN] |= 0x2000;
        else
            m_protocolSwitchMask[BUILD_IN] &= ~0x2000;
        break;
    case 0x10005e:
        trace.info(textProtocol14, value);
        m_protocolSwitchMask[CONFIRMED] |= 0x4000;
        if (value)
            m_protocolSwitchMask[BUILD_IN] |= 0x4000;
        else
            m_protocolSwitchMask[BUILD_IN] &= ~0x4000;
        break;
    default:
        trace.warning(textProtocolWrong, key);
        break;
    }
    m_protocolSwitchMask[BUILD_IN] &= 0x7fff;
}

void CIOCPresCtrlPersistence::requestDeviceList(const long long &key)
{
    CHBTrace trace(&traceDeviceRequest);
    switch (key) {
    case 0x100010:
        trace.info(textDeviceRequest0);
        m_deviceListMask[REQUESTED] |= 0x1;
        break;
    case 0x100011:
        trace.info(textDeviceRequest1);
        m_deviceListMask[REQUESTED] |= 0x2;
        break;
    case 0x100012:
        trace.info(textDeviceRequest2);
        m_deviceListMask[REQUESTED] |= 0x4;
        break;
    case 0x100013:
        trace.info(textDeviceRequest3);
        m_deviceListMask[REQUESTED] |= 0x8;
        break;
    case 0x100014:
        trace.info(textDeviceRequest4);
        m_deviceListMask[REQUESTED] |= 0x10;
        break;
    case 0x100015:
        trace.info(textDeviceRequest5);
        m_deviceListMask[REQUESTED] |= 0x20;
        break;
    case 0x100016:
        trace.info(textDeviceRequest6);
        m_deviceListMask[REQUESTED] |= 0x40;
        break;
    case 0x100017:
        trace.info(textDeviceRequest7);
        m_deviceListMask[REQUESTED] |= 0x80;
        break;
    case 0x100018:
        trace.info(textDeviceRequest8);
        m_deviceListMask[REQUESTED] |= 0x100;
        break;
    case 0x100019:
        trace.info(textDeviceRequest9);
        m_deviceListMask[REQUESTED] |= 0x200;
        break;
    case 0x10001a:
        trace.info(textDeviceRequest10);
        m_deviceListMask[REQUESTED] |= 0x400;
        break;
    case 0x10001b:
        trace.info(textDeviceRequest11);
        m_deviceListMask[REQUESTED] |= 0x800;
        break;
    case 0x10001c:
        trace.info(textDeviceRequest12);
        m_deviceListMask[REQUESTED] |= 0x1000;
        break;
    case 0x10001d:
        trace.info(textDeviceRequest13);
        m_deviceListMask[REQUESTED] |= 0x2000;
        break;
    case 0x10001e:
        trace.info(textDeviceRequest14);
        m_deviceListMask[REQUESTED] |= 0x4000;
        break;
    case 0x10001f:
        trace.info(textDeviceRequest15);
        m_deviceListMask[REQUESTED] |= 0x8000;
        break;
    case 0x100020:
        trace.info(textDeviceRequest16);
        m_deviceListMask[REQUESTED] |= 0x10000;
        break;
    case 0x100021:
        trace.info(textDeviceRequest17);
        m_deviceListMask[REQUESTED] |= 0x20000;
        break;
    case 0x100022:
        trace.info(textDeviceRequest18);
        m_deviceListMask[REQUESTED] |= 0x40000;
        break;
    case 0x100023:
        trace.info(textDeviceRequest19);
        m_deviceListMask[REQUESTED] |= 0x80000;
        break;
    case 0x100024:
        trace.info(textDeviceRequest20);
        m_deviceListMask[REQUESTED] |= 0x100000;
        break;
    case 0x100025:
        trace.info(textDeviceRequest21);
        m_deviceListMask[REQUESTED] |= 0x200000;
        break;
    case 0x100026:
        trace.info(textDeviceRequest22);
        m_deviceListMask[REQUESTED] |= 0x400000;
        break;
    case 0x100027:
        trace.info(textDeviceRequest23);
        m_deviceListMask[REQUESTED] |= 0x800000;
        break;
    case 0x100028:
        trace.info(textDeviceRequest24, m_deviceListMask[REQUESTED], 0x1000000u);
        m_deviceListMask[REQUESTED] |= 0x1000000u;
        trace.info(textDeviceRequestSet, m_deviceListMask[REQUESTED]);
        break;
    case 0x10002b:
        trace.info(textDeviceRequest27, m_deviceListMask[REQUESTED], 0x8000000u);
        m_deviceListMask[REQUESTED] |= 0x8000000u;
        trace.info(textDeviceRequestSet, m_deviceListMask[REQUESTED]);
        break;
    case 0x10002f:
        trace.info(textDeviceRequest31, m_deviceListMask[REQUESTED], 0x80000000u);
        m_deviceListMask[REQUESTED] |= 0x80000000u;
        trace.info(textDeviceRequestSet, m_deviceListMask[REQUESTED]);
        break;
    default:
        trace.warning(textDeviceRequestWrong, key);
        break;
    }
}

void CIOCPresCtrlPersistence::requestProtocolSwitch(const long long &key)
{
    CHBTrace trace(&traceProtocolRequest);
    switch (key) {
    case 0x100050:
        trace.info(textProtocolRequest0);
        m_protocolSwitchMask[REQUESTED] |= 0x1;
        break;
    case 0x100051:
        trace.info(textProtocolRequest1);
        m_protocolSwitchMask[REQUESTED] |= 0x2;
        break;
    case 0x100052:
        trace.info(textProtocolRequest2);
        m_protocolSwitchMask[REQUESTED] |= 0x4;
        break;
    case 0x100053:
        trace.info(textProtocolRequest3);
        m_protocolSwitchMask[REQUESTED] |= 0x8;
        break;
    case 0x100054:
        trace.info(textProtocolRequest4);
        m_protocolSwitchMask[REQUESTED] |= 0x10;
        break;
    case 0x100055:
        trace.info(textProtocolRequest5);
        m_protocolSwitchMask[REQUESTED] |= 0x20;
        break;
    case 0x100056:
        trace.info(textProtocolRequest6);
        m_protocolSwitchMask[REQUESTED] |= 0x40;
        break;
    case 0x100057:
        trace.info(textProtocolRequest7);
        m_protocolSwitchMask[REQUESTED] |= 0x80;
        break;
    case 0x100058:
        trace.info(textProtocolRequest8);
        m_protocolSwitchMask[REQUESTED] |= 0x100;
        break;
    case 0x100059:
        trace.info(textProtocolRequest9);
        m_protocolSwitchMask[REQUESTED] |= 0x200;
        break;
    case 0x10005a:
        trace.info(textProtocolRequest10);
        m_protocolSwitchMask[REQUESTED] |= 0x400;
        break;
    case 0x10005b:
        trace.info(textProtocolRequest11);
        m_protocolSwitchMask[REQUESTED] |= 0x800;
        break;
    case 0x10005c:
        trace.info(textProtocolRequest12);
        m_protocolSwitchMask[REQUESTED] |= 0x1000;
        break;
    case 0x10005d:
        trace.info(textProtocolRequest13);
        m_protocolSwitchMask[REQUESTED] |= 0x2000;
        break;
    case 0x10005e:
        trace.info(textProtocolRequest14);
        m_protocolSwitchMask[REQUESTED] |= 0x4000;
        break;
    default:
        trace.warning(textProtocolRequestWrong, key);
        break;
    }
}
