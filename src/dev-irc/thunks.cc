/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-exceptions -fno-rtti */
/* asmtree-syms: _ZThn4_N13Class08046cbc4callEv=0x08046cb0 _ZThn4_N13Class08069d484callEv=0x08069d3c */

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

struct Class08046cbc : Space<4, 4>, Interface<4> {
    void call();
};

void Class08046cbc::call()
{
}

struct Class08069d48 : Space<4, 4>, Interface<4> {
    void call();
};

void Class08069d48::call()
{
}
