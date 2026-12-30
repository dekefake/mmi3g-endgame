/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN18CLwtTelegramReaderD0Ev=0x09388440 _ZTV18CLwtTelegramReader=0x09a1db54 _ZdlPv=0x0807e414 */
#pragma interface

class CLwtTelegramSource {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
};

class CLwtTelegramListener {
public:
    virtual void onTelegram();
};

class CLwtTelegramReader : public CLwtTelegramSource, public CLwtTelegramListener {
public:
    virtual ~CLwtTelegramReader();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
};

CLwtTelegramReader::~CLwtTelegramReader()
{
}
