/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN31CSPPhonebookDownloadCtrlRequestC1ER14CHBInputStream=0x091cc40c */
#include "CHBString.h"

class CHBInputStream;

class CSPPhonebookDownloadCtrlRequest {
public:
    CSPPhonebookDownloadCtrlRequest(CHBInputStream &stream);

private:
    int m_0;
    CHBString m_4;
    CHBString m_8;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPPhonebookDownloadCtrlRequest &value) __asm__("FUN_091cc3c0");

CSPPhonebookDownloadCtrlRequest::CSPPhonebookDownloadCtrlRequest(CHBInputStream &stream)
{
    stream >> *this;
}
