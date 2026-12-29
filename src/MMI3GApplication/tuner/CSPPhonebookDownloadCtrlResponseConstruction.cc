/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN32CSPPhonebookDownloadCtrlResponseC1ER14CHBInputStream=0x091cc004 */

class CHBInputStream;

class CSPPhonebookDownloadCtrlResponse {
public:
    CSPPhonebookDownloadCtrlResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPPhonebookDownloadCtrlResponse &value) __asm__("FUN_091cbf9c");

CSPPhonebookDownloadCtrlResponse::CSPPhonebookDownloadCtrlResponse(CHBInputStream &stream)
{
    stream >> *this;
}
