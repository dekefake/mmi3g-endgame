/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "tmcData.h"

enum { TMC_EVENTS = 2048, TMC_NATURE_REPLACED = 4 };

extern const TmcEventInfo s_eventCodes[TMC_EVENTS] __asm__("d_0942a950");

static __inline__ unsigned replacementOf(const TmcEventInfo info)
{
    return ((info.m_diversion << 5) + info.m_group << 5) + info.m_class;
}

unsigned tmcBaseEvent(unsigned event)
{
    if (event < TMC_EVENTS && s_eventCodes[event].m_nature == TMC_NATURE_REPLACED)
        return replacementOf(s_eventCodes[event]);
    return event;
}

const TmcEventInfo *tmcEventInfo(unsigned event)
{
    if (event >= TMC_EVENTS)
        return s_eventCodes;
    if (s_eventCodes[event].m_nature == TMC_NATURE_REPLACED)
        return &s_eventCodes[replacementOf(s_eventCodes[event])];
    return &s_eventCodes[event];
}
