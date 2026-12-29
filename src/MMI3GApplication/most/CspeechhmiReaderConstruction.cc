/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CspeechhmiReader=0x099e7284 _ZN12CtemicscpapiC2EPKc=0x089eab48 _ZN16CspeechhmiReaderC2EPKc=0x09229260 */

#pragma interface

class Ctemicscpapi {
public:
    Ctemicscpapi(const char *text);
    virtual ~Ctemicscpapi();
    void setCheckCallId(int check) __asm__("FUN_089eb108");
};

class CspeechhmiReader : public Ctemicscpapi {
public:
    CspeechhmiReader(const char *text);
    virtual ~CspeechhmiReader();
};

CspeechhmiReader::CspeechhmiReader(const char *text)
    : Ctemicscpapi(text)
{
    setCheckCallId(0);
}
