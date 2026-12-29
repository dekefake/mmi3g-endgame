/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDiagParameters;

class CRBDiagUnpacker {
public:
    int setIndex(CDiagParameters *values) __asm__("FUN_093b3138");
};

int CRBDiagUnpacker::setIndex(CDiagParameters *values)
{
    return 1;
}
