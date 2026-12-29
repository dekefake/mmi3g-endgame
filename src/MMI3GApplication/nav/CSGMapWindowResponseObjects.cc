/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGMapWindowIdC2Ev=0x080d2bbc _ZN12CSGMapWindowC1Ev=0x080d2cc8 _ZN20CSGMapWindowResponseC1ER14CHBInputStream=0x080d2454 */

class CHBInputStream;

class CGMapWindowId {
public:
    CGMapWindowId();

    int m_0;
};

class CSGMapWindow {
public:
    CSGMapWindow();

    int m_0;
};

class CSGMapWindowResponse : public CGMapWindowId {
public:
    CSGMapWindowResponse(CHBInputStream &stream);

private:
    CSGMapWindow m_4;
};

CHBInputStream &operator>>(CHBInputStream &stream, CSGMapWindowResponse &value) __asm__("FUN_080d2420");

CSGMapWindowResponse::CSGMapWindowResponse(CHBInputStream &stream)
{
    stream >> *this;
}
