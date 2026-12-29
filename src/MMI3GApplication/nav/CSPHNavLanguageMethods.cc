/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSPHNavLanguage {
public:
    void checkLanguages() __asm__("FUN_08585388");
    void setSpeaking(int isSpeaking) __asm__("FUN_08585b40");
    void setGuidanceActive(int isActive) __asm__("FUN_08585b5c");

private:
    int m_0[44];
    int m_176;
    int m_180;
};

void CSPHNavLanguage::setSpeaking(int isSpeaking)
{
    m_176 = isSpeaking;
    checkLanguages();
}

void CSPHNavLanguage::setGuidanceActive(int isActive)
{
    m_180 = isActive;
    checkLanguages();
}
