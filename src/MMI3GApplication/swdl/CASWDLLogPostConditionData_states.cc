/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CASWDLLogPostConditionDataIiE12updateResultEv=0x0869299c _ZN26CASWDLLogPostConditionDataIiE16applicationCountEi=0x0869360c _ZNK10CSWLogListI15CASWDLLogDeviceIiEE5countEv=0x08692b28 _ZN10CSWLogListI15CASWDLLogDeviceIiEEixEi=0x086935f4 _ZNK9CSWLogPtrI15CASWDLLogDeviceIiEEptEv=0x0869281c _ZNK10CSWLogListI20CASWDLLogApplicationIiEE5countEv=0x08692ab4 _ZNK26CASWDLLogPostConditionDataIiE11deviceStateEi=0x08693844 _ZNK10CSWLogListI15CASWDLLogDeviceIiEE2atEi=0x086936a0 _ZN26CASWDLLogPostConditionDataIiE8resultOfEii=0x08694234 _ZN10CSWLogListI20CASWDLLogApplicationIiEEixEi=0x086939fc _ZNK9CSWLogPtrI20CASWDLLogApplicationIiEEptEv=0x08692858 _ZN26CASWDLLogPostConditionDataIiE8numberOfEii=0x086942cc _ZN26CASWDLLogPostConditionDataIsE12updateResultEv=0x08695774 _ZN26CASWDLLogPostConditionDataIsE16applicationCountEi=0x086963e4 _ZNK10CSWLogListI15CASWDLLogDeviceIsEE5countEv=0x08695900 _ZN10CSWLogListI15CASWDLLogDeviceIsEEixEi=0x086963cc _ZNK9CSWLogPtrI15CASWDLLogDeviceIsEEptEv=0x086955f4 _ZNK10CSWLogListI20CASWDLLogApplicationIsEE5countEv=0x0869588c _ZNK26CASWDLLogPostConditionDataIsE11deviceStateEi=0x0869661c _ZNK10CSWLogListI15CASWDLLogDeviceIsEE2atEi=0x08696478 _ZN26CASWDLLogPostConditionDataIsE8resultOfEii=0x08697018 _ZN10CSWLogListI20CASWDLLogApplicationIsEEixEi=0x086967d4 _ZNK9CSWLogPtrI20CASWDLLogApplicationIsEEptEv=0x08695630 _ZN26CASWDLLogPostConditionDataIsE8numberOfEii=0x086970b0 */
#include "CASWDLLogPostConditionReader.h"

enum { STATE_NONE = 255, DEVICE_CURRENT = -1 };

int combinedResult(int first, int second) __asm__("FUN_08655e38");

template <class Size> int CASWDLLogPostConditionData<Size>::updateResult()
{
    int state = result();
    if (state != STATE_NONE)
        state = m_92 = combinedResult(m_92, state);
    return state;
}

template <class Size> int CASWDLLogPostConditionData<Size>::applicationCount(int device)
{
    int index = device == DEVICE_CURRENT ? (signed char)m_current : device;
    if (index >= m_devices.count())
        return 0;
    return (unsigned char)m_devices[index]->m_applications.count();
}

template <class Size> int CASWDLLogPostConditionData<Size>::deviceState(int device) const
{
    if (device >= m_devices.count())
        return STATE_NONE;
    return m_devices.at(device)->m_state;
}

template <class Size> int CASWDLLogPostConditionData<Size>::resultOf(int application, int device)
{
    int index = device == DEVICE_CURRENT ? (signed char)m_current : device;
    if (index < m_devices.count() && application < m_devices[index]->m_applications.count())
        return m_devices[index]->m_applications[application]->m_result;
    return STATE_NONE;
}

template <class Size> int CASWDLLogPostConditionData<Size>::numberOf(int application, int device)
{
    int index = device == DEVICE_CURRENT ? (signed char)m_current : device;
    if (index < m_devices.count() && application < m_devices[index]->m_applications.count())
        return m_devices[index]->m_applications[application]->m_number;
    return STATE_NONE;
}

template int CASWDLLogPostConditionData<int>::updateResult();
template int CASWDLLogPostConditionData<int>::applicationCount(int device);
template int CASWDLLogPostConditionData<int>::deviceState(int device) const;
template int CASWDLLogPostConditionData<int>::resultOf(int application, int device);
template int CASWDLLogPostConditionData<int>::numberOf(int application, int device);
template int CASWDLLogPostConditionData<short>::updateResult();
template int CASWDLLogPostConditionData<short>::applicationCount(int device);
template int CASWDLLogPostConditionData<short>::deviceState(int device) const;
template int CASWDLLogPostConditionData<short>::resultOf(int application, int device);
template int CASWDLLogPostConditionData<short>::numberOf(int application, int device);
