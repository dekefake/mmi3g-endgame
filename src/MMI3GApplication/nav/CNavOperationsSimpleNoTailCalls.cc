/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls */
class CGMapStyleArchive;

class CGMapStyleArchive {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48(int);
    virtual void vf4c(int);
    virtual void vf50(int);
    virtual void vf54(int);
    void vf40(unsigned value, int value2) __asm__("FUN_08d1f6cc");
};

void CGMapStyleArchive::vf40(unsigned value, int value2)
{
    switch (value) {
    case 0x747466:
        vf4c(value2);
        break;
    case 0x786674:
        vf54(value2);
        break;
    case 0x787264:
        vf50(value2);
        break;
    case 0x787064:
        vf48(value2);
        break;
    }
}
