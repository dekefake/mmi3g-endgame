/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CNavVectorC1Ev=0x0820ec38 _ZN13CHeadingValueC1Ev=0x0820ec4c _ZN16CHRISegmentPart0C1Ev=0x0820ec24 _ZN16CHRISegmentTextsC1EPcS0_S0_=0x082268b0 _ZN17CHRISegmentPart16C1Ev=0x08211b98 _ZN24CHRISegmentIdObject4BaseC1Ev=0x08211bd8 _ZN9CSignPostC1Ev=0x0828a594 */
extern char segmentText1[] __asm__("d_09b9e6fc");
extern char segmentText2[] __asm__("d_09b9e70c");
extern char segmentText3[] __asm__("d_09b9e71c");

class CHRISegmentPart0 {
public:
    CHRISegmentPart0();

    int m_0;
};

class CNavVector {
public:
    CNavVector();

    int m_0[2];
};

class CHeadingValue {
public:
    CHeadingValue();

    int m_0;
};

class CHRISegmentPart16 {
public:
    CHRISegmentPart16();

    int m_0[1558];
};

class CHRISegmentTexts {
public:
    CHRISegmentTexts(char *text1, char *text2, char *text3);

    int m_0[8];
};

class CSignPost {
public:
    CSignPost();

    int m_0[82];
};

class CHRISegmentIdObject4Base {
public:
    CHRISegmentIdObject4Base();

private:
    CHRISegmentPart0 m_0;
    CNavVector m_4;
    CHeadingValue m_12;
    CHRISegmentPart16 m_16;
    short m_6248;
    CHRISegmentTexts m_texts;
    CSignPost m_signPost;
    int m_6612;
};

CHRISegmentIdObject4Base::CHRISegmentIdObject4Base() : m_6248(7), m_texts(segmentText1, segmentText2, segmentText3), m_6612(0)
{
}
