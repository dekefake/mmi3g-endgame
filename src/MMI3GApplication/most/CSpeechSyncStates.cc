/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN16CMostPropertyCtlC2Ev=0x080ab738 _ZN11CMostSourceC1EiRK10CMostRange=0x0809ca50 _ZN15CMostStringItemC1Ei=0x0809b8c0 _ZTV19CSpeechConnectState=0x09727fa8 _ZTV22CSpeechDisconnectState=0x09728040 _ZN19CSpeechConnectStateC1Ev=0x089ef690 _ZN22CSpeechDisconnectStateC1Ev=0x089ef9d4 */
#include "CSpeechSyncStates.h"

CSpeechConnectState::CSpeechConnectState()
    : m_source(0, byteRange), m_sink(60), m_result(0, byteRange)
{
    m_valid = 1;
    m_instance = 0;
    m_enabled = 1;
    m_functionId = 0x111;
    m_13c = 0;
    m_124 = 0;
    m_138 = 0;
    m_opTypes = 0x9804;
    m_status.setCount(1);
    m_status.append(&m_result);
    m_set.setCount(0);
    m_get.setCount(3);
    m_get.append(&m_result);
    m_get.append(&m_source);
    m_get.append(&m_sink);
    CMostPropertyCtl::m_result.setCount(0);
    m_error.set(1, 0);
}

CSpeechDisconnectState::CSpeechDisconnectState()
    : m_source(0, byteRange)
{
    m_valid = 1;
    m_instance = 0;
    m_enabled = 1;
    m_functionId = 0x112;
    m_13c = 0;
    m_124 = 0;
    m_138 = 0;
    m_opTypes = 0x9804;
    m_status.setCount(1);
    m_status.append(&m_source);
    m_set.setCount(0);
    m_get.setCount(1);
    m_get.append(&m_source);
    m_result.setCount(0);
    m_error.set(1, 0);
}
