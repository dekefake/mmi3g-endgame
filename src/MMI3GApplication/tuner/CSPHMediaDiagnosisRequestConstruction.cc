/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN25CSPHMediaDiagnosisRequestC1ER14CHBInputStream=0x091898f0 */

class CHBInputStream;

class CSPHMediaDiagnosisRequest {
public:
    CSPHMediaDiagnosisRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaDiagnosisRequest &value) __asm__("FUN_091898bc");

CSPHMediaDiagnosisRequest::CSPHMediaDiagnosisRequest(CHBInputStream &stream)
{
    stream >> *this;
}
