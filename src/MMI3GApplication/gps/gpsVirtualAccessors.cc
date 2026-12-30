/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CUbxMonHardware {
public:
    int vfc() const __asm__("FUN_08e7bde8");
    int vf10() const __asm__("FUN_08e7bdf8");
};

class CUbxNavDilution {
public:
    int vfc() const __asm__("FUN_08e7bd48");
    int vf10() const __asm__("FUN_08e7bd58");
};

class CUbxNavPosition {
public:
    int vfc() const __asm__("FUN_08e7bd28");
    int vf10() const __asm__("FUN_08e7bd38");
};

class CUbxNavPositionBase {
public:
    int vf14() const __asm__("FUN_08e789a4");
};

class CUbxNavSatellites {
public:
    int vfc() const __asm__("FUN_08e7bdc8");
    int vf10() const __asm__("FUN_08e7bdd8");
};

class CUbxNavSolution {
public:
    int vfc() const __asm__("FUN_08e7bd68");
    int vf10() const __asm__("FUN_08e7bd78");
};

class CUbxNavTime {
public:
    int vfc() const __asm__("FUN_08e7bd88");
    int vf10() const __asm__("FUN_08e7bd98");
};

class CUbxNavVelocity {
public:
    int vfc() const __asm__("FUN_08e7bda8");
    int vf10() const __asm__("FUN_08e7bdb8");
};
int CUbxMonHardware::vfc() const
{
    return 10;
}

int CUbxMonHardware::vf10() const
{
    return 9;
}

int CUbxNavDilution::vfc() const
{
    return 1;
}

int CUbxNavDilution::vf10() const
{
    return 4;
}

int CUbxNavPosition::vfc() const
{
    return 1;
}

int CUbxNavPosition::vf10() const
{
    return 2;
}

int CUbxNavPositionBase::vf14() const
{
    return 0;
}

int CUbxNavSatellites::vfc() const
{
    return 1;
}

int CUbxNavSatellites::vf10() const
{
    return 48;
}

int CUbxNavSolution::vfc() const
{
    return 1;
}

int CUbxNavSolution::vf10() const
{
    return 6;
}

int CUbxNavTime::vfc() const
{
    return 1;
}

int CUbxNavTime::vf10() const
{
    return 33;
}

int CUbxNavVelocity::vfc() const
{
    return 1;
}

int CUbxNavVelocity::vf10() const
{
    return 18;
}
