/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-omit-frame-pointer */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN17CHBParameterArrayC1ERKS_=0x080994dc _ZN17CHBParameterArrayD1Ev=0x08099528 */
#include "CHBLogFuncPropDynamicArrayOfRecord.h"

extern const CHBTraceInfo traceWriteRecords __asm__("d_09d0a8d0");
extern const char textWriteError[] __asm__("s_09802738");

void CHBLogFuncPropDynamicArrayOfRecord::writeRecords(CHBMessageStream *stream, unsigned short tag, int position)
{
    CHBTrace trace(&traceWriteRecords);
    if (tag == 0) {
        if (position == 0) {
            int i = 0;
            for (i = position; i < m_records.count(); i++) {
                CHBParameterArray parameters(m_records[i].m_parameters);
                for (int j = 0; j < m_recordWidth; j++)
                    if (!parameters[j]->writeToStream(stream))
                        trace.error(textWriteError, j);
            }
        }
    } else if (position == 0) {
        CHBParameterArray parameters(m_records[indexOfTag(tag)].m_parameters);
        int i = 0;
        for (i = position; i < m_recordWidth; i++)
            if (!parameters[i]->writeToStream(stream))
                trace.error(textWriteError, i);
    } else {
        CHBParameterArray parameters(m_records[indexOfTag(tag)].m_parameters);
        if (!parameters[position - 1]->writeToStream(stream))
            trace.error(textWriteError, position - 1);
    }
}
