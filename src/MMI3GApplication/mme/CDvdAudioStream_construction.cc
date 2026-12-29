/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CDvdLanguageC1Ev=0x083f2cd0 _ZN15CDvdAudioStreamC1Ev=0x08457418 */

class CDvdLanguage {
public:
    CDvdLanguage();

    char m_data[4];
};

class CDvdAudioStream {
public:
    CDvdAudioStream();

    int m_0;
    int m_4;
    int m_8;
    char m_unused12[12];
    CDvdLanguage m_24;
};

CDvdAudioStream::CDvdAudioStream()
    : m_0(0), m_4(0), m_8(0)
{
}
