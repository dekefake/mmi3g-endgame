/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CSpeechGrammar=0x09484e40 _ZN18CSpeechGrammarBaseD2Ev=0x08ebb9d8 _ZN14CSpeechGrammarD0Ev=0x08301e0c _ZdlPv=0x0807e414 */

#pragma interface

class CSpeechGrammarBase {
public:
    virtual ~CSpeechGrammarBase();
};

class CSpeechGrammar : public CSpeechGrammarBase {
public:
    virtual ~CSpeechGrammar();
};

CSpeechGrammar::~CSpeechGrammar()
{
}
