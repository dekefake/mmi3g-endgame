/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDiagnoseSpeechImpl {
public:
    void vf4() __asm__("FUN_089eab2c");
    void vf8() __asm__("FUN_089eab3a");
};

class O08fbfa90 {
public:
    O08fbfa90 *selfVf0() __asm__("FUN_08fd1564");
    int get4() const __asm__("FUN_08fd14f4");

private:
    int m_pad0;
    int m_4;
};
void CDiagnoseSpeechImpl::vf4()
{
}

void CDiagnoseSpeechImpl::vf8()
{
}

O08fbfa90 *O08fbfa90::selfVf0()
{
    return this;
}

int O08fbfa90::get4() const
{
    return m_4;
}
