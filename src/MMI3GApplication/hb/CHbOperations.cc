/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x09473d3c .LC1=0x09473d40 */
class CRGLaneStage;

class CRGLaneStage {
public:
    bool appendText(int value, int value2) __asm__("FUN_082dd6d4");
};

int appendText(CRGLaneStage *, const char *) __asm__("FUN_082ac340");
int appendItalianNumber(CRGLaneStage *, int, int) __asm__("FUN_082dd4f4");

bool CRGLaneStage::appendText(int value, int value2)
{
    ::appendText(this, "pvz");
    appendItalianNumber(this, value, value2);
    if (!value)
        ::appendText(this, "pnz");
    return true;
}
