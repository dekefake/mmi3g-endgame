/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CTmcSiriusDriver.h"

struct SPosTrace;
void navTrace(SPosTrace *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern SPosTrace siriusTrace __asm__("d_09c90940");
extern const char textNoMapping[] __asm__("s_094306f8");
void *mappingTable(CTmcAmericanTables *&tables) __asm__("FUN_0826f088");
int hasMapping(void *table, int configuration) __asm__("FUN_0826f194");

struct SMappingState {
    int m_0[31];
    CTmcAmericanTables *m_tables;
    int m_128[6];
    int m_configuration;
};

void CTmcSiriusDriver::checkMapping()
{
    SMappingState *state = (SMappingState *)this;
    int configuration = state->m_configuration;
    if (!hasMapping(mappingTable(state->m_tables), configuration))
        navTrace(&siriusTrace, textNoMapping);
}
