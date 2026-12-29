/* cflags: -gcc=3.4 -Os -fno-strict-aliasing -fdelayed-branch -fno-exceptions -fno-rtti -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostSessionC1EPvS0_=0x089eda80 _ZTV12CMostSession=0x09727db0 */
#include "CMostServiceImpl.h"

extern "C" {
void mostReaderOpen(void *reader) __asm__("FUN_089ead44");
void mostWriterAttach(void *writer, void *reader) __asm__("FUN_089ed884");
int mostReaderStart(void *reader) __asm__("FUN_089eb8a4");
}

CMostSession::CMostSession(void *reader, void *writer)
{
    m_4[0] = 0;
    m_4[1] = 0;
    if (((reader != 0) & (writer != 0)) != 0) {
        m_4[0] = (int)reader;
        m_4[1] = (int)writer;
        mostReaderOpen(reader);
        mostWriterAttach((void *)m_4[1], (void *)m_4[0]);
        mostReaderStart((void *)m_4[0]);
    }
}
