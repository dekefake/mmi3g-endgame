/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CRBLogDevCtrlSoftwareDownload.h"
#include "CRBLogFblock.h"

bool CRBLogDevCtrlSoftwareDownload::sendBlockWithType(int receiver, int opType, int data)
{
    m_fblock->m_block.setOpType(opType);
    m_fblock->m_block.setOpData(data);
    m_fblock->m_block.setReceiver(receiver);
    m_fblock->m_block.send();
    return true;
}

bool CRBLogDevCtrlSoftwareDownload::sendFileWithType(int receiver, int opType, int data)
{
    m_fblock->m_file.setOpType(opType);
    m_fblock->m_file.setOpData(data);
    m_fblock->m_file.setReceiver(receiver);
    m_fblock->m_file.send();
    return true;
}

bool CRBLogDevCtrlSoftwareDownload::sendFunction2528WithType(int receiver, int opType, int data)
{
    m_fblock->m_function2528.setOpType(opType);
    m_fblock->m_function2528.setOpData(data);
    m_fblock->m_function2528.setReceiver(receiver);
    m_fblock->m_function2528.send();
    return true;
}

bool CRBLogDevCtrlSoftwareDownload::sendModuleWithType(int receiver, int opType, int data)
{
    m_fblock->m_module.setOpType(opType);
    m_fblock->m_module.setOpData(data);
    m_fblock->m_module.setReceiver(receiver);
    m_fblock->m_module.send();
    return true;
}

void CRBLogDevCtrlSoftwareDownload::sendProcessingApplication(int receiver)
{
    m_fblock->m_application.setReceiver(receiver);
    m_fblock->m_application.sendProcessing();
}

bool CRBLogDevCtrlSoftwareDownload::sendApplicationWithType(int receiver, int opType, int data)
{
    m_fblock->m_application.setOpType(opType);
    m_fblock->m_application.setOpData(data);
    m_fblock->m_application.setReceiver(receiver);
    m_fblock->m_application.send();
    return true;
}

void CRBLogDevCtrlSoftwareDownload::sendProcessingResult(int receiver)
{
    m_fblock->m_result.setReceiver(receiver);
    m_fblock->m_result.sendProcessing();
}

bool CRBLogDevCtrlSoftwareDownload::sendResultWithType(int receiver, int opType, int data)
{
    m_fblock->m_result.setOpType(opType);
    m_fblock->m_result.setOpData(data);
    m_fblock->m_result.setReceiver(receiver);
    m_fblock->m_result.send();
    return true;
}

void CRBLogDevCtrlSoftwareDownload::readFunction632(int &value)
{
    value = m_fblock->m_function632.value();
}

bool CRBLogDevCtrlSoftwareDownload::sendFunction632WithType(int receiver, int opType, int data)
{
    m_fblock->m_function632.setOpType(opType);
    m_fblock->m_function632.setOpData(data);
    m_fblock->m_function632.setReceiver(receiver);
    m_fblock->m_function632.send();
    return true;
}

void CRBLogDevCtrlSoftwareDownload::sendProcessingData(int receiver)
{
    m_fblock->m_data.setReceiver(receiver);
    m_fblock->m_data.sendProcessing();
}

bool CRBLogDevCtrlSoftwareDownload::sendDataWithType(int receiver, int opType, int data)
{
    m_fblock->m_data.setOpType(opType);
    m_fblock->m_data.setOpData(data);
    m_fblock->m_data.setReceiver(receiver);
    m_fblock->m_data.send();
    return true;
}

void CRBLogDevCtrlSoftwareDownload::sendProcessingBlockReply(int receiver)
{
    m_fblock->m_blockReply.setReceiver(receiver);
    m_fblock->m_blockReply.sendProcessing();
}

bool CRBLogDevCtrlSoftwareDownload::sendBlockReplyWithType(int receiver, int opType, int data)
{
    m_fblock->m_blockReply.setOpType(opType);
    m_fblock->m_blockReply.setOpData(data);
    m_fblock->m_blockReply.setReceiver(receiver);
    m_fblock->m_blockReply.send();
    return true;
}

bool CRBLogDevCtrlSoftwareDownload::sendFunction8536WithType(int receiver, int opType, int data)
{
    m_fblock->m_function8536.setOpType(opType);
    m_fblock->m_function8536.setOpData(data);
    m_fblock->m_function8536.setReceiver(receiver);
    m_fblock->m_function8536.send();
    return true;
}

void CRBLogDevCtrlSoftwareDownload::readFunction8132(int &value)
{
    value = m_fblock->m_function8132.value();
}

bool CRBLogDevCtrlSoftwareDownload::sendFunction8132WithType(int receiver, int opType, int data)
{
    m_fblock->m_function8132.setOpType(opType);
    m_fblock->m_function8132.setOpData(data);
    m_fblock->m_function8132.setReceiver(receiver);
    m_fblock->m_function8132.send();
    return true;
}

void CRBLogDevCtrlSoftwareDownload::readFunction1696(int &value)
{
    value = m_fblock->m_function1696.value();
}

bool CRBLogDevCtrlSoftwareDownload::sendFunction5280WithType(int receiver, int opType, int data)
{
    m_fblock->m_function5280.setOpType(opType);
    m_fblock->m_function5280.setOpData(data);
    m_fblock->m_function5280.setReceiver(receiver);
    m_fblock->m_function5280.send();
    return true;
}

void CRBLogDevCtrlSoftwareDownload::readText(int &value)
{
    value = m_fblock->m_text.error();
}

bool CRBLogDevCtrlSoftwareDownload::sendTextWithType(int receiver, int opType, int data)
{
    m_fblock->m_text.setOpType(opType);
    m_fblock->m_text.setOpData(data);
    m_fblock->m_text.setReceiver(receiver);
    m_fblock->m_text.send();
    return true;
}

void CRBLogDevCtrlSoftwareDownload::readFunction3408(int &value)
{
    value = m_fblock->m_function3408.value();
}

bool CRBLogDevCtrlSoftwareDownload::sendFunction3408WithType(int receiver, int opType, int data)
{
    m_fblock->m_function3408.setOpType(opType);
    m_fblock->m_function3408.setOpData(data);
    m_fblock->m_function3408.setReceiver(receiver);
    m_fblock->m_function3408.send();
    return true;
}
