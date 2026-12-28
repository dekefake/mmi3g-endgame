/* asmtree-cflags: -O0 -fomit-frame-pointer -linkonce=_ZN8INvmCdda9ICallbackC2Ev=FUN_0806302c */

struct INvmCdda {
    struct ICallback {
        virtual ~ICallback() {}
        virtual void f(int, int, int) {}
        virtual void g(int) {}
        virtual void h() {}
    };
};

template <int> struct Root : INvmCdda::ICallback {
    Root() {}
};

template struct Root<0>;
