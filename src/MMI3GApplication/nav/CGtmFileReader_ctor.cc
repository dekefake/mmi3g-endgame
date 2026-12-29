/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN14CGtmFileReaderC1EPKc=0x08232d52 */
#include "CGtmFileReader.h"

CGtmFileReader::CGtmFileReader(const char *path)
{
    m_file = 0;
    *m_path = 0;
    m_size = (int)path;
    m_offset = 0;
}
