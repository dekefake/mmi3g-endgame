/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGWavePlayerPlayStates;
class CGWavePlayerPlayStatesItem;
class CGrammarDate;
class CMOSTSrcActivity;

class CGrammarDate {
public:
    int isSet() const __asm__("FUN_0807a160");

    short m_0;
    short m_2;
};

class CGWavePlayerPlayStates {
public:
    CMOSTSrcActivity *srcActivity() __asm__("FUN_085515cc");

    int m_0[2];
    CGWavePlayerPlayStatesItem *m_8;
};

class CGWavePlayerPlayStatesItem {
public:
    int m_0[74];
    CMOSTSrcActivity *m_296;
};

int CGrammarDate::isSet() const
{
    return m_0 || m_2;
}

CMOSTSrcActivity *CGWavePlayerPlayStates::srcActivity()
{
    return m_8->m_296;
}
