/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN12CMostPayloadC1ERKS_=0x0807d454 _ZN12CMostPayloadD1Ev=0x0807d524 */
#include "CInfotainmentRecorderDevImpl.h"

extern const char msgWorkerEvent[] __asm__("s_09540914");
extern const char msgCommandData[] __asm__("s_09540944");
extern const char msgBlockInfo[] __asm__("s_09540968");
extern const char msgCommandError[] __asm__("s_09540994");
extern const char msgCommandStatus[] __asm__("s_095409b8");
extern const char msgUnknownCommand[] __asm__("s_095409dc");

struct CRecorderBlockInfo {
    unsigned short m_id;
    unsigned char m_state;
    unsigned char m_3;
    unsigned m_position __attribute__((packed, aligned(2)));
    unsigned short m_length;
    unsigned short m_flags;
};

struct CRecorderBlocks {
    char m_0[8];
    CRecorderBlockInfo m_blocks[1];
};

struct CRecorderEntries {
    unsigned short m_first;
    unsigned char m_status;
    unsigned char m_3;
    unsigned short m_count;
    unsigned char m_data[1];
};

inline unsigned short swapShort(unsigned short value) { return value << 8 | value >> 8; }
inline unsigned swapLong(unsigned value)
{
    return value << 24 | (value >> 8 & 0xff) << 16 | (value & 0xff0000) >> 8 | value >> 24;
}

void CInfotainmentRecorderDevImpl::processWorkerEvent(const CRecorderWorkerEvent &event)
{
    CMostPayload payload;
    const CRecorderMessage *message = &event.m_message;
    int length = message->m_size - 6;
    payload.append(&message->m_parameter, length);
    recorderTrace.info(msgWorkerEvent, length);
    switch (message->m_command) {
    case 5:
        recorderTrace.info(msgCommandData, message->m_functionId);
        switch (message->m_functionId) {
        case 512:
            m_fblock->m_function512.setValue(payload);
            m_fblock->m_function512.send();
            break;
        case 1026:
            m_fblock->m_function1026.setValue(payload);
            m_fblock->m_function1026.send();
            break;
        case 1027:
            m_fblock->m_function1027.setValue(payload);
            m_fblock->m_function1027.send();
            break;
        case 1028:
            m_fblock->m_function1028.setValue(payload);
            m_fblock->m_function1028.send();
            break;
        case 1030:
            m_fblock->m_function1030.setValue(payload);
            m_fblock->m_function1030.send();
            break;
        case 1031:
            m_fblock->m_function1031.setValue(payload);
            m_fblock->m_function1031.send();
            break;
        case 1032:
            m_fblock->m_function1032.setValue(payload);
            m_fblock->m_function1032.send();
            break;
        case 1033:
            m_fblock->m_function1033.setValue(payload);
            m_fblock->m_function1033.send();
            break;
        case 1034:
            m_fblock->m_function1034.setValue(payload);
            m_fblock->m_function1034.send();
            break;
        case 1035:
            m_fblock->m_function1035.setValue(payload);
            m_fblock->m_function1035.send();
            break;
        case 1063:
            m_fblock->m_function1063.setValue(payload);
            m_fblock->m_function1063.send();
            break;
        case 1054:
            m_fblock->m_function1054.setValue(payload);
            m_fblock->m_function1054.send();
            break;
        case 1062:
            m_fblock->m_function1062.setValue(payload);
            m_fblock->m_function1062.send();
            break;
        case 1052:
            m_fblock->m_function1052.setValue(payload);
            m_fblock->m_function1052.send();
            break;
        case 1048:
            m_fblock->m_function1048.setValue(payload);
            m_fblock->m_function1048.send();
            break;
        case 1050:
            m_fblock->m_function1050.setValue(payload);
            m_fblock->m_function1050.send();
            break;
        case 1049:
            m_fblock->m_function1049.setValue(payload);
            m_fblock->m_function1049.send();
            break;
        case 1056:
            m_fblock->m_function1056.setValue(payload);
            m_fblock->m_function1056.send();
            break;
        case 1040:
            m_fblock->m_function1040.setValue(payload);
            m_fblock->m_function1040.send();
            break;
        case 1041:
            m_fblock->m_function1041.setValue(payload);
            m_fblock->m_function1041.send();
            break;
        case 1042:
            m_fblock->m_function1042.setValue(payload);
            m_fblock->m_function1042.send();
            break;
        case 1043:
            m_fblock->m_function1043.setValue(payload);
            m_fblock->m_function1043.send();
            break;
        case 1044:
            m_fblock->m_function1044.setValue(payload);
            m_fblock->m_function1044.send();
            break;
        case 1045:
            m_fblock->m_function1045.setValue(payload);
            m_fblock->m_function1045.send();
            break;
        case 1046:
            m_fblock->m_function1046.setValue(payload);
            m_fblock->m_function1046.send();
            break;
        case 1047:
            m_fblock->m_function1047.setValue(payload);
            m_fblock->m_function1047.send();
            break;
        case 1051:
            m_fblock->m_function1051.setValue(payload);
            m_fblock->m_function1051.send();
            break;
        case 1057:
            m_fblock->m_function1057.setValue(payload);
            m_fblock->m_function1057.send();
            break;
        case 1058:
            m_fblock->m_function1058.setValue(payload);
            m_fblock->m_function1058.send();
            break;
        case 1059:
            m_fblock->m_function1059.setValue(payload);
            m_fblock->m_function1059.send();
            break;
        case 1061:
            m_fblock->m_function1061.setValue(payload);
            m_fblock->m_function1061.send();
            break;
        case 1280: {
            CMostPayload blocks;
            const CRecorderBlocks *info = reinterpret_cast<const CRecorderBlocks *>(message);
            for (int index = 0; length; index++) {
                unsigned short value = swapShort(info->m_blocks[index].m_id);
                blocks.append(&value, 2);
                blocks.append(&info->m_blocks[index].m_state, 1);
                unsigned position = swapLong(info->m_blocks[index].m_position);
                blocks.append(&position, 4);
                value = swapShort(info->m_blocks[index].m_length);
                blocks.append(&value, 2);
                value = swapShort(info->m_blocks[index].m_flags);
                blocks.append(&value, 2);
                recorderTrace.info(msgBlockInfo, length);
                length -= 12;
            }
            m_fblock->m_function1280.setValue(blocks);
            m_fblock->m_function1280.send();
            break;
        }
        case 1281: {
            CMostPayload entries;
            const CRecorderEntries *data = reinterpret_cast<const CRecorderEntries *>(&message->m_parameter);
            m_fblock->m_function1281.setFirst(data->m_first);
            m_fblock->m_function1281.setStatus(data->m_status);
            m_fblock->m_function1281.setCount(data->m_count);
            entries.append(data->m_data, length - 6);
            m_fblock->m_function1281.setValue(entries);
            m_fblock->m_function1281.send();
            break;
        }
        case 1536:
            m_fblock->m_function1536.setValue(payload);
            m_fblock->m_function1536.send();
            break;
        case 1538:
            m_fblock->m_function1538.setValue(payload);
            m_fblock->m_function1538.send();
            break;
        case 1539:
            m_fblock->m_function1539.setValue(payload);
            m_fblock->m_function1539.send();
            break;
        case 1540:
            m_fblock->m_function1540.setValue(payload);
            m_fblock->m_function1540.send();
            break;
        case 1542:
            m_fblock->m_function1542.setValue(payload);
            m_fblock->m_function1542.send();
            break;
        case 1545:
            m_fblock->m_function1545.setValue(payload);
            m_fblock->m_function1545.send();
            break;
        case 1546:
            m_fblock->m_function1546.setValue(payload);
            m_fblock->m_function1546.send();
            break;
        case 1547:
            m_fblock->m_function1547.setValue(payload);
            m_fblock->m_function1547.send();
            break;
        }
        break;
    case 6: {
        unsigned short error = message->m_parameter;
        recorderTrace.info(msgCommandError, message->m_functionId);
        switch (message->m_functionId) {
        case 1281:
            m_fblock->m_function1281.setOpType(32);
            m_fblock->m_function1281.setData(error);
            m_fblock->m_function1281.send();
            break;
        case 1282:
            m_fblock->m_function1282.setOpType(32);
            m_fblock->m_function1282.setData(error);
            m_fblock->m_function1282.send();
            break;
        case 1283:
            m_fblock->m_function1283.setOpType(32);
            m_fblock->m_function1283.setData(error);
            m_fblock->m_function1283.send();
            break;
        case 1284:
            m_fblock->m_function1284.setOpType(32);
            m_fblock->m_function1284.setData(error);
            m_fblock->m_function1284.send();
            break;
        }
        break;
    }
    case 7:
        recorderTrace.info(msgCommandStatus, message->m_functionId);
        switch (message->m_functionId) {
        case 1282:
            m_fblock->m_function1282.send();
            break;
        case 1283:
            m_fblock->m_function1283.send();
            break;
        case 1284:
            m_fblock->m_function1284.send();
            break;
        }
        break;
    default:
        recorderTrace.info(msgUnknownCommand, message->m_command, message->m_functionId);
        break;
    }
}
