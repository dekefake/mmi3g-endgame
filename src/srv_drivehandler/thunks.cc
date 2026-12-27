/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti */
/* asmtree-syms: _ZThn4_N13Class08050cf84callEv=0x08050cec _ZThn4_N13Class08050d8c4callEv=0x08050d80 */
/* asmtree-syms: _ZThn4_N13Class080537904callEv=0x08053784 _ZThn4_N13Class080537c04callEv=0x080537b4 */
/* asmtree-syms: _ZThn4_N13Class080538984callEv=0x0805388c _ZThn4_N13Class080539204callEv=0x08053914 */
/* asmtree-syms: _ZThn4_N13Class0805393c4callEv=0x08053930 _ZThn4_N13Class080542644callEv=0x08054258 */
/* asmtree-syms: _ZThn4_N13Class080542c04callEv=0x080542b4 _ZThn4_N13Class080544144callEv=0x08054408 */
/* asmtree-syms: _ZThn4_N13Class080544304callEv=0x08054424 _ZThn4_N13Class080545f04callEv=0x080545e4 */
/* asmtree-syms: _ZThn224_N13Class0805ff644callEv=0x0805ff38 _ZThn208_N13Class0805ff644callEv=0x0805ff48 */
/* asmtree-syms: _ZThn20_N13Class0805ff644callEv=0x0805ff58 _ZThn224_N13Class0805fffc4callEv=0x0805ffd0 */
/* asmtree-syms: _ZThn208_N13Class0805fffc4callEv=0x0805ffe0 _ZThn20_N13Class0805fffc4callEv=0x0805fff0 */
/* asmtree-syms: _ZThn20_N13Class08060eb84callEv=0x08060eac _ZThn20_N13Class08060fcc4callEv=0x08060fc0 */
/* asmtree-syms: _ZThn20_N13Class080610384callEv=0x0806102c _ZThn20_N13Class080610a44callEv=0x08061098 */
/* asmtree-syms: _ZThn20_N13Class080611104callEv=0x08061104 _ZThn20_N13Class080611884callEv=0x0806117c */
/* asmtree-syms: _ZThn20_N13Class080612004callEv=0x080611f4 _ZThn20_N13Class0806126c4callEv=0x08061260 */
/* asmtree-syms: _ZThn20_N13Class080612e04callEv=0x080612d4 _ZThn792_N13Class080613584callEv=0x08061348 */
/* asmtree-syms: _ZThn808_N13Class080614004callEv=0x080613f0 _ZThn824_N13Class080615084callEv=0x080614f8 */
/* asmtree-syms: _ZThn840_N13Class080615b04callEv=0x080615a0 _ZThn872_N13Class080616584callEv=0x08061648 */
/* asmtree-syms: _ZThn888_N13Class080617244callEv=0x08061714 _ZThn856_N13Class080618184callEv=0x08061808 */
/* asmtree-syms: _ZThn904_N13Class080618f04callEv=0x080618e0 _ZThn920_N13Class080619944callEv=0x08061984 */
/* asmtree-syms: _ZThn20_N13Class080625584callEv=0x0806254c _ZThn20_N13Class0806786c4callEv=0x08067860 */
/* asmtree-syms: _ZThn16_N13Class080685c44callEv=0x080685b8 _ZThn16_N13Class080686444callEv=0x08068638 */
/* asmtree-syms: _ZThn16_N13Class080687084callEv=0x080686fc _ZThn16_N13Class080687244callEv=0x08068718 */
/* asmtree-syms: _ZThn16_N13Class080735b44callEv=0x080735a8 _ZThn16_N13Class080736344callEv=0x08073628 */
/* asmtree-syms: _ZThn16_N13Class0807381c4callEv=0x08073810 _ZThn16_N13Class080738384callEv=0x0807382c */

template <int N> struct Interface {
    virtual void call();
};

template <int Size, int N> struct Space {
    virtual void other();
    int space[Size / 4 - 1];
};

void firstFunction()
{
}

template <int N> struct Space<4, N> {
    virtual void other();
};

struct Class08050cf8 : Space<4, 4>, Interface<4> {
    void call();
};

void Class08050cf8::call()
{
}

struct Class08050d8c : Space<4, 4>, Interface<4> {
    void call();
};

void Class08050d8c::call()
{
}

struct Class08053790 : Space<4, 4>, Interface<4> {
    void call();
};

void Class08053790::call()
{
}

struct Class080537c0 : Space<4, 4>, Interface<4> {
    void call();
};

void Class080537c0::call()
{
}

struct Class08053898 : Space<4, 4>, Interface<4> {
    void call();
};

void Class08053898::call()
{
}

struct Class08053920 : Space<4, 4>, Interface<4> {
    void call();
};

void Class08053920::call()
{
}

struct Class0805393c : Space<4, 4>, Interface<4> {
    void call();
};

void Class0805393c::call()
{
}

struct Class08054264 : Space<4, 4>, Interface<4> {
    void call();
};

void Class08054264::call()
{
}

struct Class080542c0 : Space<4, 4>, Interface<4> {
    void call();
};

void Class080542c0::call()
{
}

struct Class08054414 : Space<4, 4>, Interface<4> {
    void call();
};

void Class08054414::call()
{
}

struct Class08054430 : Space<4, 4>, Interface<4> {
    void call();
};

void Class08054430::call()
{
}

struct Class080545f0 : Space<4, 4>, Interface<4> {
    void call();
};

void Class080545f0::call()
{
}

struct Class0805ff64 : Space<20, 20>, Interface<20>, Space<184, 208>, Interface<208>, Space<12, 224>, Interface<224> {
    void call();
};

void Class0805ff64::call()
{
}

struct Class0805fffc : Space<20, 20>, Interface<20>, Space<184, 208>, Interface<208>, Space<12, 224>, Interface<224> {
    void call();
};

void Class0805fffc::call()
{
}

struct Class08060eb8 : Space<20, 20>, Interface<20> {
    void call();
};

void Class08060eb8::call()
{
}

struct Class08060fcc : Space<20, 20>, Interface<20> {
    void call();
};

void Class08060fcc::call()
{
}

struct Class08061038 : Space<20, 20>, Interface<20> {
    void call();
};

void Class08061038::call()
{
}

struct Class080610a4 : Space<20, 20>, Interface<20> {
    void call();
};

void Class080610a4::call()
{
}

struct Class08061110 : Space<20, 20>, Interface<20> {
    void call();
};

void Class08061110::call()
{
}

struct Class08061188 : Space<20, 20>, Interface<20> {
    void call();
};

void Class08061188::call()
{
}

struct Class08061200 : Space<20, 20>, Interface<20> {
    void call();
};

void Class08061200::call()
{
}

struct Class0806126c : Space<20, 20>, Interface<20> {
    void call();
};

void Class0806126c::call()
{
}

struct Class080612e0 : Space<20, 20>, Interface<20> {
    void call();
};

void Class080612e0::call()
{
}

struct Class08061358 : Space<792, 792>, Interface<792> {
    void call();
};

void Class08061358::call()
{
}

struct Class08061400 : Space<808, 808>, Interface<808> {
    void call();
};

void Class08061400::call()
{
}

struct Class08061508 : Space<824, 824>, Interface<824> {
    void call();
};

void Class08061508::call()
{
}

struct Class080615b0 : Space<840, 840>, Interface<840> {
    void call();
};

void Class080615b0::call()
{
}

struct Class08061658 : Space<872, 872>, Interface<872> {
    void call();
};

void Class08061658::call()
{
}

struct Class08061724 : Space<888, 888>, Interface<888> {
    void call();
};

void Class08061724::call()
{
}

struct Class08061818 : Space<856, 856>, Interface<856> {
    void call();
};

void Class08061818::call()
{
}

struct Class080618f0 : Space<904, 904>, Interface<904> {
    void call();
};

void Class080618f0::call()
{
}

struct Class08061994 : Space<920, 920>, Interface<920> {
    void call();
};

void Class08061994::call()
{
}

struct Class08062558 : Space<20, 20>, Interface<20> {
    void call();
};

void Class08062558::call()
{
}

struct Class0806786c : Space<20, 20>, Interface<20> {
    void call();
};

void Class0806786c::call()
{
}

struct Class080685c4 : Space<16, 16>, Interface<16> {
    void call();
};

void Class080685c4::call()
{
}

struct Class08068644 : Space<16, 16>, Interface<16> {
    void call();
};

void Class08068644::call()
{
}

struct Class08068708 : Space<16, 16>, Interface<16> {
    void call();
};

void Class08068708::call()
{
}

struct Class08068724 : Space<16, 16>, Interface<16> {
    void call();
};

void Class08068724::call()
{
}

struct Class080735b4 : Space<16, 16>, Interface<16> {
    void call();
};

void Class080735b4::call()
{
}

struct Class08073634 : Space<16, 16>, Interface<16> {
    void call();
};

void Class08073634::call()
{
}

struct Class0807381c : Space<16, 16>, Interface<16> {
    void call();
};

void Class0807381c::call()
{
}

struct Class08073838 : Space<16, 16>, Interface<16> {
    void call();
};

void Class08073838::call()
{
}
