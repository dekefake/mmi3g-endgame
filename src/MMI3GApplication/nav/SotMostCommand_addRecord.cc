/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
#include "SotMostCommand.h"

int reportMessage(const void *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern char sotTraceData[] __asm__("d_09d6fc08");
extern const char textNoRecord[] __asm__("s_09925130");

struct SGetRecords {
    int m_0;
    int m_count;
    int m_records[32][7];
};

void SotMostCommand::addRecord(SotGetReply *reply, const SotWayPoint *point)
{
    SGetRecords *records = (SGetRecords *)reply;
    if (!records) {
        reportMessage(sotTraceData, textNoRecord, 170);
        return;
    }
    if (!point) {
        reportMessage(sotTraceData, textNoRecord, 171);
    } else if (records->m_count < 32) {
        toRecord((SotWayPointRecord *)records->m_records[records->m_count], point);
        records->m_count++;
    }
}

void SotMostCommand::appendRecord(SotGetReply *reply, const SotWayPoint *point)
{
    SGetRecords *records = (SGetRecords *)reply;
    if (!records) {
        reportMessage(sotTraceData, textNoRecord, 152);
        return;
    }
    if (!point) {
        reportMessage(sotTraceData, textNoRecord, 153);
    } else if (records->m_count < 32) {
        toRecord((SotWayPointRecord *)records->m_records[records->m_count], point);
        records->m_count++;
    }
}
