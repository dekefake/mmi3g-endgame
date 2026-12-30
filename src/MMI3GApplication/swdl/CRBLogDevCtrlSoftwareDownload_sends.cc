/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-optimize-sibling-calls */
#include "CRBLogDevCtrlSoftwareDownload.h"
#include "CRBLogFblock.h"

void CRBLogDevCtrlSoftwareDownload::sendBlockAttribute(int receiver)
{
    m_fblock->m_block.setReceiver(receiver);
    m_fblock->m_block.send();
}

void CRBLogDevCtrlSoftwareDownload::sendFile(int receiver)
{
    m_fblock->m_file.setReceiver(receiver);
    m_fblock->m_file.send();
}

void CRBLogDevCtrlSoftwareDownload::sendFunction2528(int receiver)
{
    m_fblock->m_function2528.setReceiver(receiver);
    m_fblock->m_function2528.send();
}

void CRBLogDevCtrlSoftwareDownload::sendModule(int receiver)
{
    m_fblock->m_module.setReceiver(receiver);
    m_fblock->m_module.send();
}

void CRBLogDevCtrlSoftwareDownload::sendFunction8536(int receiver)
{
    m_fblock->m_function8536.setReceiver(receiver);
    m_fblock->m_function8536.send();
}

void CRBLogDevCtrlSoftwareDownload::sendFunction1696(int receiver)
{
    m_fblock->m_function1696.setReceiver(receiver);
    m_fblock->m_function1696.send();
}
