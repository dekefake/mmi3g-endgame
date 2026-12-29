/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-builtin -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN7CFileIOC1EPKc=0x086f4e88 _ZN7CFileIOD0Ev=0x086f4f40 _ZTV7CFileIO=0x095d1df4 */
#pragma interface

#include "libcImports.h"

class CFileIO {
public:
    CFileIO(const char *name);
    virtual ~CFileIO();

    char m_name[250];
    int m_fd;
    void *m_pipe;
};

CFileIO::CFileIO(const char *name)
    : m_fd(-1), m_pipe(0)
{
    memset(m_name, 0, sizeof(m_name));
    if (name)
        memcpy(m_name, name, strlen(name));
}

CFileIO::~CFileIO()
{
    if (m_fd >= 0) {
        ::close(m_fd);
        m_fd = -1;
    }
    if (m_pipe) {
        fflush(m_pipe);
        fclose(m_pipe);
    }
}
