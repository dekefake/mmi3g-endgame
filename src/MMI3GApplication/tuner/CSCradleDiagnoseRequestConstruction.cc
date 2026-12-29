/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN23CSCradleDiagnoseRequestC1ER14CHBInputStream=0x0919b480 */

class CHBInputStream;

class CSCradleDiagnoseRequest {
public:
    CSCradleDiagnoseRequest(CHBInputStream &stream);
};

CHBInputStream &operator>>(CHBInputStream &stream, CSCradleDiagnoseRequest &value) __asm__("FUN_0919b44c");

CSCradleDiagnoseRequest::CSCradleDiagnoseRequest(CHBInputStream &stream)
{
    stream >> *this;
}
