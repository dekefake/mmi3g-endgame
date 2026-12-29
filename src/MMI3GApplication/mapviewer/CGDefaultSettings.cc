/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN19CGMapWindowSettingsC2Ev=0x08d6777c _ZN17CGDefaultSettingsI19CGMapWindowSettingsEC1Ev=0x08d677d8 */

struct CGMapWindowSettings {
    CGMapWindowSettings();
};

template <class T> struct CGDefaultSettings : T {
    CGDefaultSettings();
};

template <class T> CGDefaultSettings<T>::CGDefaultSettings()
{
}

template CGDefaultSettings<CGMapWindowSettings>::CGDefaultSettings();
