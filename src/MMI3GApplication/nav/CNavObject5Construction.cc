/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CNavObject5=0x0986d3c0 _ZN19CNavSpeechLanguagesD2Ev=0x08e3bc20 _ZN11CNavObject5D1Ev=0x08e59ce0 _ZN11CNavObject5D0Ev=0x08e59d00 _ZdlPv=0x0807e414 */

#pragma interface

class CNavSpeechLanguages {
public:
    virtual ~CNavSpeechLanguages();
};

class CNavObject5 : public CNavSpeechLanguages {
public:
    virtual ~CNavObject5();
};

CNavObject5::~CNavObject5()
{
}
