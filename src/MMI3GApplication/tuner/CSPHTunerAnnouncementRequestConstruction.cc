/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN28CSPHTunerAnnouncementRequestC1ER14CHBInputStream=0x091be89c */

class CHBInputStream;

class CSPHTunerAnnouncementRequest {
public:
    CSPHTunerAnnouncementRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHTunerAnnouncementRequest &value) __asm__("FUN_091be86c");

CSPHTunerAnnouncementRequest::CSPHTunerAnnouncementRequest(CHBInputStream &stream)
{
    stream >> *this;
}
