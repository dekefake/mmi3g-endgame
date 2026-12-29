/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CTmcEventFormatterC1Ev=0x085bbe54 _ZN5SDataC2Eii=0x085b0578 _ZTV18CTmcEventFormatter=0x0957c024 */
#pragma interface

class SData {
public:
    SData(int, int);
    ~SData();

    char m_data[4];
};

class CTmcEventFormatter : public SData {
public:
    CTmcEventFormatter();
    virtual void vf00();
    void addTexts() __asm__("FUN_085b07c4");
};

CTmcEventFormatter::CTmcEventFormatter()
    : SData(0, 2000)
{
    addTexts();
}
