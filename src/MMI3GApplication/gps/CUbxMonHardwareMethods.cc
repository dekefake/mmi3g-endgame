/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CUbxMonHardware {
public:
    const char *getName() const __asm__("FUN_08e7be94");
};

class CUbxNavDilution {
public:
    const char *getName() const __asm__("FUN_08e7be30");
};

class CUbxNavPosition {
public:
    const char *getName() const __asm__("FUN_08e7be1c");
};

class CUbxNavSatellites {
public:
    const char *getName() const __asm__("FUN_08e7be80");
};

class CUbxNavSolution {
public:
    const char *getName() const __asm__("FUN_08e7be44");
};

class CUbxNavTime {
public:
    const char *getName() const __asm__("FUN_08e7be58");
};

class CUbxNavVelocity {
public:
    const char *getName() const __asm__("FUN_08e7be6c");
};

extern const char textNAVPOSLLH[] __asm__("s_0986f458");
extern const char textNAVDOP[] __asm__("s_0986f464");
extern const char textNAVSOL[] __asm__("s_0986f46c");
extern const char textNAVTIMEUTC[] __asm__("s_0986f474");
extern const char textNAVVELNED[] __asm__("s_0986f480");
extern const char textNAVSVINFO[] __asm__("s_0986f48c");
extern const char textMONHW[] __asm__("s_0986f498");

const char *CUbxNavPosition::getName() const
{
    return textNAVPOSLLH;
}

const char *CUbxNavDilution::getName() const
{
    return textNAVDOP;
}

const char *CUbxNavSolution::getName() const
{
    return textNAVSOL;
}

const char *CUbxNavTime::getName() const
{
    return textNAVTIMEUTC;
}

const char *CUbxNavVelocity::getName() const
{
    return textNAVVELNED;
}

const char *CUbxNavSatellites::getName() const
{
    return textNAVSVINFO;
}

const char *CUbxMonHardware::getName() const
{
    return textMONHW;
}
