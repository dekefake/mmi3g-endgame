/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CHBFileLogD1Ev=0x08f6ef44 _ZN9CHBStringD1Ev=0x08077774 */
#include "CHBString.h"

class CHBFileLog;
class CHBLogFile;

class CHBFileLog {
public:
    ~CHBFileLog();

    CHBLogFile *m_file;
    CHBString m_name;
    int m_closed;
};

int closeFile(CHBLogFile *) __asm__("FUN_0804b98c");

CHBFileLog::~CHBFileLog()
{
    if (!m_closed) {
        closeFile(m_file);
        m_file = 0;
        m_closed = 1;
    }
}
