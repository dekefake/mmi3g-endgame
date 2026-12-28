/* cflags: -gcc=3.4 -Os -fno-builtin -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN9CHBStringD1Ev=0x08077774 memset=0x0804b7cc */
#include "CGAudioManagementFiles.h"

extern "C" void *memset(void *data, int value, unsigned size);

extern const CHBTraceInfo traceAttributes __asm__("d_09ce1b58");
extern const char sRequestFile[] __asm__("s_0958eb9c");
extern const char sRequestFolder[] __asm__("s_0958ebe8");
extern const char sNotFound[] __asm__("s_0958e934");

void CGAudioManagementDevCtrl::handlePOSIXGetAttributes(const int &id)
{
    CHBTrace trace(&traceAttributes);
    CMediaAttributesReply reply;
    memset(&reply, 0, sizeof reply);
    int status = REPLY_NOT_FOUND;
    reply.m_id = id;
    int folderId = id;
    if ((id & 0xffff) != 0) {
        folderId = ((unsigned)id >> 16) << 16;
        if (trace.isEnabled(64))
            trace.debug(sRequestFile, folderId & 0xffff, id & 0xffff, id);
    } else {
        trace.info(sRequestFolder, folderId, id);
    }
    if ((reply.m_id & 0xffff) != 0) {
        int index = m_files.indexOf(folderId);
        if (index != -1) {
            CMediaFileList &files = m_files.value(index);
            for (int i = 0; i < files.count(); i++) {
                if (reply.m_id == files[i].m_id) {
                    reply.m_size = files[i].m_length;
                    status = REPLY_OK;
                }
            }
        }
    } else {
        reply.m_size = 0;
        status = REPLY_OK;
    }
    if (status == REPLY_NOT_FOUND) {
        trace.warning(sNotFound);
        reply.m_size = 0;
        status = REPLY_OK;
    }
    m_replies->attributes(reply, status);
}
