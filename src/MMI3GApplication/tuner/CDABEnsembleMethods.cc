/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBString;

class CDABComponent {
public:
    void init(int id, int state, int c, const CHBString &label) __asm__("FUN_0907603c");
};

class CDABEnsemble : public CDABComponent {
public:
    void doClear() __asm__("FUN_09075e78");
    void clear() __asm__("FUN_090760bc");
    void set(unsigned short id, unsigned char ecc, unsigned short labelMask, const CHBString &label) __asm__("FUN_090760a8");
};

void CDABEnsemble::clear()
{
    doClear();
}

void CDABEnsemble::set(unsigned short id, unsigned char ecc, unsigned short labelMask, const CHBString &label)
{
    init(id, ecc, labelMask, label);
}
