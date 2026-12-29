/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CASWDLLogPreConditionDataIiE11moduleStateEi=0x0868e30c _ZNK10CSWLogListI15CASWDLLogModuleIiEE5countEv=0x0868da54 _ZN10CSWLogListI15CASWDLLogModuleIiEEixEi=0x0868e1f4 _ZNK9CSWLogPtrI15CASWDLLogModuleIiEEptEv=0x0868d898 _ZN25CASWDLLogPreConditionDataIiE12moduleNumberEi=0x0868e354 _ZN25CASWDLLogPreConditionDataIsE11moduleStateEi=0x0868fe10 _ZNK10CSWLogListI15CASWDLLogModuleIsEE5countEv=0x0868f558 _ZN10CSWLogListI15CASWDLLogModuleIsEEixEi=0x0868fcf8 _ZNK9CSWLogPtrI15CASWDLLogModuleIsEEptEv=0x0868f39c _ZN25CASWDLLogPreConditionDataIsE12moduleNumberEi=0x0868fe58 */
#include "CASWDLLogPreConditionReader.h"

enum { STATE_NONE = 255, MODULE_NONE = -1 };

template <class Size> int CASWDLLogPreConditionData<Size>::moduleState(int index)
{
    if (index >= m_modules.count())
        return STATE_NONE;
    return m_modules[index]->m_state;
}

template <class Size> int CASWDLLogPreConditionData<Size>::moduleNumber(int index)
{
    if (index >= m_modules.count())
        return MODULE_NONE;
    return m_modules[index]->m_number;
}

template int CASWDLLogPreConditionData<int>::moduleState(int index);
template int CASWDLLogPreConditionData<int>::moduleNumber(int index);
template int CASWDLLogPreConditionData<short>::moduleState(int index);
template int CASWDLLogPreConditionData<short>::moduleNumber(int index);
