/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGMmePlaybackDms {
public:
    int isSkipViewValid() const __asm__("FUN_08407520");
    int getCompleteSkipViewSize() const __asm__("FUN_08407532");

private:
    int m_0[10];
    int m_completeSkipViewSize;
    int m_44[11];
    int m_isSkipViewValid;
};

int CGMmePlaybackDms::isSkipViewValid() const
{
    return m_isSkipViewValid;
}

int CGMmePlaybackDms::getCompleteSkipViewSize() const
{
    return m_completeSkipViewSize;
}
