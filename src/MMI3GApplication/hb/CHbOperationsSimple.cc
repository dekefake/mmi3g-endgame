/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0947535c .LC1=0x09475360 .LC2=0x09475314 .LC3=0x09475320 */
class CRGLaneStage;

class CRGLaneStage {
public:
    bool appendText(int value, int value2) __asm__("FUN_082deee0");
    bool appendText2(int value2, int value) __asm__("FUN_082def30");
};

int appendText(CRGLaneStage *, const char *) __asm__("FUN_082ac340");
int appendBritishNumber(CRGLaneStage *, int, int) __asm__("FUN_082ded04");

bool CRGLaneStage::appendText(int value, int value2)
{
    ::appendText(this, "pvz");
    appendBritishNumber(this, value, value2);
    if (!value)
        ::appendText(this, "pnz");
    return true;
}

bool CRGLaneStage::appendText2(int value2, int value)
{
    ::appendText(this, "pvz");
    appendBritishNumber(this, 0, value);
    if (value2) {
        ::appendText(this, "-hundredp");
    } else {
        ::appendText(this, "-hundred");
        ::appendText(this, "pnz");
    }
    return true;
}
