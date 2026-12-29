/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWaveplayerAccessorAlpha {
public:
    int value() const __asm__("FUN_0804d860");
};

class CWaveplayerAccessorBeta {
public:
    int value() const __asm__("FUN_0904fcac");
};

int CWaveplayerAccessorAlpha::value() const
{
    return 366;
}

int CWaveplayerAccessorBeta::value() const
{
    return 240;
}
