/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CNavSpeechOutputFromMMI=0x0941538c _ZN18CNavSpeechLanguageD1Ev=0x08e3c004 _ZN14CMrdRingReaderD2Ev=0x08e45ee4 _ZN23CNavSpeechOutputFromMMID1Ev=0x081f15d8 _ZN23CNavSpeechOutputFromMMID0Ev=0x081f1594 _ZdlPv=0x0807e414 */

#pragma interface

class CMrdRingReader {
public:
    virtual ~CMrdRingReader();

    int m_4[2];
};

class CNavSpeechLanguage {
public:
    ~CNavSpeechLanguage();

    int m_0;
};

class CNavSpeechOutputFromMMI : public CMrdRingReader {
public:
    virtual ~CNavSpeechOutputFromMMI();
    void release(int value7) __asm__("FUN_081f1524");

private:
    CNavSpeechLanguage m_12;
};

CNavSpeechOutputFromMMI::~CNavSpeechOutputFromMMI()
{
    release(1);
}
