/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN16CHBMessageStreamC1Ev=0x0807dd08 _ZN10CHBParaTagC1Ei=0x0809cbd0 _ZN10MOSTHeaderC1Eiiiiit=0x0808d18c _ZN11MOSTMessageC1ERK10MOSTHeaderRK16CHBMessageStreamii=0x0808cd48 _ZN11MOSTMessageD1Ev=0x0808cdc0 _ZN16CHBThreadAddressC1Eii=0x08072668 _ZN15CHBQueueAddressC1Eti=0x08073d1c _ZN10MOSTHeaderD1Ev=0x0808d21c _ZN10CHBParaTagD1Ev=0x0809cfb4 _ZN16CHBMessageStreamD1Ev=0x0807d524 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBFunctionMethod.h"

extern const CHBTraceInfo traceSendSessionProcessing __asm__("d_09a6bc80");
extern const char fileFunctionMethod[] __asm__("s_093db2d0");
extern const char msgNoSession[] __asm__("s_093db2a0");

enum { OPTYPE_PROCESSING = 10 };

struct SStorage {
};

inline void *operator new(__SIZE_TYPE__, SStorage *storage)
{
    return storage;
}

static inline int setHandle(CHBParaTag &tag, unsigned short handle)
{
    int isSet = 0;
    if (tag.setCurrentValue(handle))
        isSet = 1;
    return isSet;
}

void CHBFunctionMethod::sendSessionProcessing(unsigned long long id)
{
    CHBTrace trace(&traceSendSessionProcessing);
    CHBMethodSession *methodSession = session(id);
    if (!m_block) {
        hbAssertFailed(731, fileFunctionMethod);
    } else if (methodSession) {
        int fblock = m_block->m_fblockId;
        int instance = m_block->m_instanceId;
        bool isSet = false;
        unsigned short handle = id;
        int storage[sizeof(CHBMessageStream) / sizeof(int)];
        CHBMessageStream *stream = (CHBMessageStream *)storage;
        new ((SStorage *)stream) CHBMessageStream;
        {
            CHBParaTag tag(0);
            isSet = setHandle(tag, handle);
            if (isSet && tag.write(stream)) {
                unsigned short length = stream->m_size;
                MOSTHeader header(static_cast<unsigned short>(id >> 32), fblock, instance, m_functionId, OPTYPE_PROCESSING, length);
                CHBMessageEvent *event = CHBMessageEvent::create(MOSTMessage(header, *stream, 0, 255));
                event->post(currentThread(), queueAddress(static_cast<unsigned>(id >> 32) >> 16));
            }
        }
        __asm__("" : : "X"(stream));
        int unused = handle & 2;
        int offset = ((unused >> 2) + 1) << 2;
        ((CHBMessageStream *)((char *)&trace + offset))->CHBMessageStream::~CHBMessageStream();
    } else {
        trace.error(msgNoSession);
    }
}
