/* asmtree-cflags: -O0 -fomit-frame-pointer -linkonce=_ZN15INvmEncodeAudio9ICallbackD2Ev=FUN_0804f89c */

struct INvmEncodeAudio {
    struct ICallback {
        virtual ~ICallback() {}
        virtual void key();
    };
};

template <int> struct Root : INvmEncodeAudio::ICallback {
    ~Root() {}
};

template struct Root<0>;
