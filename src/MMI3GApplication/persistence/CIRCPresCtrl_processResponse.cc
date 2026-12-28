/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/persistence */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN16CPersistenceDataC1Ev=0x0835cd10 _ZN16CPersistenceDataD1Ev=0x0835cd58 _ZN12CDiagBusDataC1ERKS_=0x0807d454 _ZN12CDiagBusDataD1Ev=0x0807d524 memset=0x0804b7cc __udivsi3_i4=0x0804a33c */
#include "CPersistencePresCtrl.h"

extern const CHBTraceInfo traceResponse __asm__("d_09d03008");
extern const char textResponse[] __asm__("s_096b3afc");
extern const char textNoErrors[] __asm__("s_096b3b20");
extern const char textSession[] __asm__("s_096b3b4c");
extern const char textSessionStart[] __asm__("s_096b3b7c");
extern const char textSessionStop[] __asm__("s_096b3bd4");
extern const char textSessionBlockInfoStop[] __asm__("s_096b3c2c");
extern const char textSessionStateError[] __asm__("s_096b3c8c");
extern const char textBlockInfo[] __asm__("s_096b3cd0");
extern const char textBlockInfoInProgress[] __asm__("s_096b3cfc");
extern const char textBlockInfoDataOk[] __asm__("s_096b3d4c");
extern const char textStreamLength[] __asm__("s_096b3d8c");
extern const char textSizeOneBlockOk[] __asm__("s_096b3dc4");
extern const char textStreamFunction[] __asm__("s_096b3e10");
extern const char textWriteFunction[] __asm__("s_096b3e44");
extern const char textWriteInstance[] __asm__("s_096b3e64");
extern const char textWriteLength[] __asm__("s_096b3e88");
extern const char textWriteBlockSize[] __asm__("s_096b3eac");
extern const char textWriteBlockCount[] __asm__("s_096b3ed0");
extern const char textBlockInfoNoData[] __asm__("s_096b3ef8");
extern const char textBlockInfoWrongState[] __asm__("s_096b3f4c");
extern const char textTransfer[] __asm__("s_096b3f90");
extern const char textTransferInProgress[] __asm__("s_096b3fb8");
extern const char textFunctionId[] __asm__("s_096b4004");
extern const char textInstanceId[] __asm__("s_096b4010");
extern const char textBlockNumber[] __asm__("s_096b401c");
extern const char textFunctionFound[] __asm__("s_096b402c");
extern const char textCallOk[] __asm__("s_096b4078");
extern const char textLastBlock[] __asm__("s_096b40c0");
extern const char textAreaOk[] __asm__("s_096b4114");
extern const char textWrongArea[] __asm__("s_096b4150");
extern const char textNotLastBlock[] __asm__("s_096b41a4");
extern const char textCallNotOk[] __asm__("s_096b41f4");
extern const char textTransferError[] __asm__("s_096b424c");
extern const char textTransferWrongState[] __asm__("s_096b4284");
extern const char textInit[] __asm__("s_096b42cc");
extern const char textInitState[] __asm__("s_096b42f0");
extern const char textInitWrongState[] __asm__("s_096b4324");
extern const char textWrongFunction[] __asm__("s_096b435c");
extern const char textErrors[] __asm__("s_096b4398");
extern const char textErrorSession[] __asm__("s_096b43c0");
extern const char textErrorSessionStart[] __asm__("s_096b43f4");
extern const char textErrorSessionStop[] __asm__("s_096b4450");
extern const char textErrorSessionBlockInfoStop[] __asm__("s_096b44ac");
extern const char textErrorSessionOther[] __asm__("s_096b4514");
extern const char textErrorBlockInfo[] __asm__("s_096b4564");
extern const char textErrorTransfer[] __asm__("s_096b4594");
extern const char textErrorInit[] __asm__("s_096b45cc");

void CIRCPresCtrl::processResponse(const CHBLogDevInfoEvent *event, int error)
{
    CHBTrace trace(&traceResponse);
    trace.info(textResponse);
    if (error == 0) {
        trace.info(textNoErrors);
        switch (event->function()) {
        case 0x502:
            trace.info(textSession);
            if (m_state == 1) {
                trace.info(textSessionStart);
                m_state = 4;
                m_device->status()->request(1);
            } else if (m_state == 3) {
                trace.info(textSessionStop);
                m_state = 0;
                m_stub->responseReadInt(5, 6, 0, error);
            } else if (m_state == 5) {
                trace.info(textSessionBlockInfoStop);
                m_state = 0;
                CPersistenceData data;
                data.append(1);
                m_stub->responseReadBuffer(5, 3, data, error);
            } else {
                trace.warning(textSessionStateError);
                m_state = 0;
            }
            break;
        case 0x500: {
            trace.info(textBlockInfo);
            CPersistenceData data;
            if (m_state == 4) {
                trace.info(textBlockInfoInProgress);
                m_state = 6;
                CDiagBusData stream(m_device->status()->m_blockInfo.value());
                unsigned length = stream.size();
                unsigned sizeOneBlock = 11;
                unsigned count;
                CIRCLogFileList &files = m_files;
                SIRCLogFile file = SIRCLogFile();
                files.resize(0, file);
                if (length != 0) {
                    trace.info(textBlockInfoDataOk);
                    count = length / sizeOneBlock;
                    trace.info(textStreamLength, length, sizeOneBlock, count);
                    trace.info(textSizeOneBlockOk);
                    const unsigned char *p = stream.data();
                    for (unsigned i = 0; i < count; i++) {
                        trace.info(textStreamFunction, length, sizeOneBlock, count);
                        file.m_id = (p[1] | p[0] << 8) | (unsigned short)(p[2] << 12);
                        file.m_instance = p[2];
                        p += 6;
                        unsigned low = *p;
                        p--;
                        low |= *p << 8;
                        p--;
                        register unsigned char highByte __asm__("r1") = *p;
                        p--;
                        unsigned high = highByte;
                        high |= *p << 8;
                        p += 5;
                        file.m_size = low | high << 16;
                        unsigned short blockSize = *p;
                        p--;
                        file.m_blockSize = *p << 8 | blockSize;
                        p += 3;
                        unsigned short blockCount = *p;
                        p--;
                        file.m_blockCount = *p << 8 | blockCount;
                        p += 2;
                        trace.info(textWriteFunction, file.m_id);
                        trace.info(textWriteInstance, file.m_instance);
                        trace.info(textWriteLength, file.m_size);
                        trace.info(textWriteBlockSize, file.m_blockSize);
                        trace.info(textWriteBlockCount, file.m_blockCount);
                        appendWord(data, file.id());
                        data.append(file.instance());
                        appendLong(data, file.size());
                        appendWord(data, file.blockSize());
                        appendWord(data, file.blockCount());
                        files.append(file);
                    }
                    m_stub->responseReadBuffer(5, 3, data, 0);
                } else {
                    trace.warning(textBlockInfoNoData);
                    m_device->result()->setCommand(2);
                    m_device->result()->send(2);
                    m_state = 5;
                    m_stub->responseReadBuffer(5, 3, data, 6);
                }
            } else {
                trace.warning(textBlockInfoWrongState);
            }
            break;
        }
        case 0x501:
            trace.info(textTransfer);
            m_status = 6;
            if (m_state == 8) {
                trace.info(textTransferInProgress);
                unsigned failed = 1;
                unsigned function = (unsigned short)(m_device->notification()->m_function.value() | (unsigned short)(m_device->notification()->m_instance.value() << 12));
                unsigned block = (unsigned short)m_device->notification()->m_block.value();
                trace.info(textFunctionId, function);
                if (trace.isEnabled(64))
                    trace.debug(textInstanceId, (unsigned char)m_device->notification()->m_instance.value());
                trace.info(textBlockNumber, block);
                for (int i = 0; i < m_files.size(); i++) {
                    failed = 0;
                    if (m_files.at(i).m_id == function) {
                        trace.info(textFunctionFound);
                        if (m_transfer.m_function == function && m_transfer.m_block == block) {
                            trace.info(textCallOk);
                            CDiagBusData received(m_device->notification()->m_data.value());
                            m_transfer.m_data.stream().put(received.data(), received.size());
                            if (m_transfer.m_firstBlock + m_transfer.m_lastBlock == m_transfer.m_block) {
                                trace.info(textLastBlock);
                                m_status = failed;
                                CPersistenceData data;
                                const unsigned char *bytes = m_transfer.m_data.data();
                                unsigned short offset = m_transfer.m_offset % m_files.at(i).m_blockSize;
                                if (m_transfer.m_data.size() >= m_transfer.m_length + offset) {
                                    trace.info(textAreaOk);
                                    bytes += offset;
                                    appendWord(data, m_transfer.function());
                                    appendLong(data, m_transfer.m_offset);
                                    appendLong(data, m_transfer.m_length);
                                    for (unsigned j = 0; j < m_transfer.m_length; j++)
                                        data.append(*bytes++);
                                    m_stub->responseReadBuffer(5, 5, data, m_status);
                                    m_transfer.m_function = 0;
                                    m_transfer.m_offset = 0;
                                    m_transfer.m_length = 0;
                                    m_transfer.m_block = 0;
                                    m_transfer.m_firstBlock = 0;
                                    m_transfer.m_lastBlock = 0;
                                    m_transfer.m_data.clear();
                                    m_transfer.m_received = 0;
                                    m_state = 6;
                                    return;
                                }
                                trace.warning(textWrongArea);
                                failed = 1;
                                m_transfer.m_received = 0;
                            } else {
                                trace.info(textNotLastBlock);
                                m_transfer.m_received = 1;
                                m_transfer.m_block++;
                                m_device->notification()->selectFunction(m_transfer.m_function);
                                if ((m_transfer.m_function >> 8) & 1)
                                    m_device->notification()->selectInstance(1);
                                else
                                    m_device->notification()->selectInstance(0);
                                m_device->notification()->selectBlock(m_transfer.m_block);
                                m_device->notification()->request(1);
                                return;
                            }
                        } else {
                            trace.warning(textCallNotOk);
                            failed = 1;
                            m_transfer.m_received = 0;
                        }
                    }
                }
                if (failed == 1) {
                    trace.warning(textTransferError);
                    m_state = 6;
                    CPersistenceData data;
                    m_stub->responseReadBuffer(5, 5, data, m_status);
                }
            } else {
                trace.warning(textTransferWrongState);
            }
            break;
        case 0x503:
            trace.info(textInit);
            if (m_state == 9) {
                trace.info(textInitState);
                m_stub->responseWriteInt(5, 7, 0);
                m_state = 0;
            } else {
                trace.warning(textInitWrongState);
                m_state = 0;
            }
            break;
        default:
            trace.warning(textWrongFunction, event->function());
            break;
        }
    } else {
        trace.info(textErrors);
        switch (event->function()) {
        case 0x502:
            trace.warning(textErrorSession);
            if (m_state == 1) {
                trace.warning(textErrorSessionStart);
                m_state = 0;
            } else if (m_state == 3) {
                trace.warning(textErrorSessionStop);
                m_state = 0;
                m_stub->responseReadInt(5, 6, -1, error);
            } else if (m_state == 5) {
                trace.warning(textErrorSessionBlockInfoStop);
                m_state = 0;
                CPersistenceData data;
                data.append(1);
                m_stub->responseReadBuffer(5, 3, data, error);
            } else {
                trace.warning(textErrorSessionOther);
                m_state = 0;
            }
            break;
        case 0x500: {
            trace.warning(textErrorBlockInfo);
            m_state = 6;
            m_files.resize(0, SIRCLogFile());
            CPersistenceData data;
            m_stub->responseReadBuffer(5, 3, data, error);
            break;
        }
        case 0x501: {
            trace.warning(textErrorTransfer);
            m_state = 2;
            m_transfer.m_function = 0;
            m_transfer.m_offset = 0;
            m_transfer.m_length = 0;
            m_transfer.m_block = 0;
            m_transfer.m_firstBlock = 0;
            m_transfer.m_lastBlock = 0;
            m_transfer.m_data.clear();
            m_transfer.m_received = 0;
            CPersistenceData data;
            m_stub->responseReadBuffer(5, 5, data, error);
            break;
        }
        case 0x503:
            trace.warning(textErrorInit);
            m_state = 0;
            m_stub->responseWriteInt(5, 7, error);
            break;
        default:
            trace.warning(textWrongFunction, event->function());
            break;
        }
    }
}
