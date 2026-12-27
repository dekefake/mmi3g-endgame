/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing -fno-rtti -fno-rerun-cse-after-loop -fno-omit-frame-pointer */
/* asmtree-syms: memset=0x0804b7cc _ZN19CTmcLocationVisitorC1Ev=0x0825dd44 */
#pragma interface
#include "CTmcLocationDecoder.h"
#include "tmcLocations.h"

struct TmcLocationRequest {
    CTmcLocationDecoder *m_decoder;
    int *m_remaining;
    int m_request;
    int m_type;
    long m_messageId;
    int m_reserved;
};

class CTmcLocationVisitor {
public:
    CTmcLocationVisitor();
    virtual int visitText(const char *text, void *request);

    int decode(const TmcMessage *message, TmcLocationRequest *request) __asm__("FUN_082690f0");
};

extern const char s_transmit[] __asm__("s_0942e020");
extern const char s_getLocation[] __asm__("s_0942e038");

bool CTmcLocationDecoder::getLocation(const TmcMessage *message, int type, int request, long messageId)
{
    int kind = TMC_JOB_MESSAGE_LOCATION;
    TmcLocationJob job;
    CTmcLocationVisitor visitor;
    TmcLocationRequest location;
    int remaining = 0;
    location.m_decoder = this;
    location.m_remaining = &remaining;
    location.m_request = request;
    location.m_type = kind;
    location.m_messageId = messageId;
    int result = visitor.decode(message, &location);
    if (result >= 0)
        result = 0;
    if (result) {
        if (remaining > 0) {
            memset(&job, 0, sizeof(job));
            job.m_messageId = messageId;
            job.m_remaining = -1;
            job.m_text[0] = 0;
            job.m_request = request;
            job.m_type = kind;
            job.m_reserved = 0;
            job.m_part = 0;
            tmcTrace(&tmcTraceDebug, s_transmit, TMC_JOB_MESSAGE_LOCATION, jobName(TMC_JOB_MESSAGE_LOCATION));
            sendJob(m_queue, &job, 276, 1);
        }
        __asm__("" : : "r"(kind));
        sendError(m_queue, request, type, -1, s_getLocation, messageId, result);
    }
    return result == 0;
}
