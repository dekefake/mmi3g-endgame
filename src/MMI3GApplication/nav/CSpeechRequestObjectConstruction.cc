/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CSpeechRequestObject2=0x09464940 _ZN25CSpeechRequestObject2BaseC2Ev=0x082b7ea0 _ZN21CSpeechRequestObject2C1Ev=0x082b7eb8 */

#pragma interface

class CSpeechRequestObject2Base {
public:
    CSpeechRequestObject2Base();
    virtual ~CSpeechRequestObject2Base();

    int m_4[16];
};

class CSpeechRequestObject2 : public CSpeechRequestObject2Base {
public:
    CSpeechRequestObject2();
    virtual ~CSpeechRequestObject2();

private:
    int m_68;
};

CSpeechRequestObject2::CSpeechRequestObject2()
{
    m_68 = 0;
}
