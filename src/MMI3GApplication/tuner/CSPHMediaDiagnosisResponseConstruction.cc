/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN26CSPHMediaDiagnosisResponseC1ER14CHBInputStream=0x09189574 */

class CHBInputStream;

class CSPHMediaDiagnosisResponse {
public:
    CSPHMediaDiagnosisResponse(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSPHMediaDiagnosisResponse &value) __asm__("FUN_09189534");

CSPHMediaDiagnosisResponse::CSPHMediaDiagnosisResponse(CHBInputStream &stream)
{
    stream >> *this;
}
