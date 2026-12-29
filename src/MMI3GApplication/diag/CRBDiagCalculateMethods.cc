/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRBDiagCalculate {
public:
    const char *getName() const __asm__("FUN_093abda8");
};

class CRBDiagConst {
public:
    const char *getName() const __asm__("FUN_093a8f58");
};

class CRBDiagExecInfoRBDiagBlock {
public:
    const char *getName() const __asm__("FUN_093b666c");
};

class CRBDiagLength {
public:
    const char *getName() const __asm__("FUN_093b1628");
};

class CRBDiagService {
public:
    const char *getName() const __asm__("FUN_093ae974");
};

extern const char textDDBConst[] __asm__("d_09a24a84");
extern const char textDDBCalculate[] __asm__("d_09a250a4");
extern const char textDDBService[] __asm__("d_09a25784");
extern const char textDDBLength[] __asm__("d_09a25df8");
extern const char textDDBDebug[] __asm__("d_09a26864");

const char *CRBDiagConst::getName() const
{
    return textDDBConst;
}

const char *CRBDiagCalculate::getName() const
{
    return textDDBCalculate;
}

const char *CRBDiagService::getName() const
{
    return textDDBService;
}

const char *CRBDiagLength::getName() const
{
    return textDDBLength;
}

const char *CRBDiagExecInfoRBDiagBlock::getName() const
{
    return textDDBDebug;
}
