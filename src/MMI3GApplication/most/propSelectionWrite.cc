/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most -fno-omit-frame-pointer */
/* asmtree-syms: _ZN34CHBLogFuncPropDynamicArrayOfRecord14writeSelectionEP16CHBMessageStream=0x08c5e0dc */
#include "CHBLogFuncPropDynamicArrayOfRecord.h"

void writeArrayRecords(void *self, CHBMessageStream *stream, unsigned short tag, unsigned char pos) __asm__("FUN_080a1a9c");

struct CHBLogFuncPropArraySelection {
    char pad[480];
    unsigned short m_tag;
    unsigned char m_posY;
    void writeSelection(CHBMessageStream *stream) __asm__("FUN_080a1c4c");
};

void CHBLogFuncPropArraySelection::writeSelection(CHBMessageStream *stream) {
    stream->writeByte((unsigned char)(m_tag >> 8));
    stream->writeByte((unsigned char)m_tag);
    stream->writeByte(m_posY);
    writeArrayRecords(this, stream, m_tag, m_posY);
}

void CHBLogFuncPropDynamicArrayOfRecord::writeSelection(CHBMessageStream *stream) {
    stream->writeByte((unsigned char)(m_tag >> 8));
    stream->writeByte((unsigned char)m_tag);
    stream->writeByte(m_posY);
    writeRecords(stream, m_tag, m_posY);
}
