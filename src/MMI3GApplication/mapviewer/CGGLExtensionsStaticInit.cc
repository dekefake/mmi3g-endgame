/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_gLExtensions=0x08d0ddb8 _GLOBAL__I_gLExtensions=0x08d0dd9c _Z41__static_initialization_and_destruction_0ii=0x08d0dd08 _ZN12CHBMutexPairC1Eii=0x080847d8 _ZN12CHBMutexPairD1Ev=0x080847ec _ZN14CGGLExtensionsC1Ev=0x08d0dbf4 _ZN17CGActiveExtensionC1Ei=0x08d0d4ca _ZN18CGGLExtensionsDataD1Ev=0x08d0d5ec activeExtension=0x09d0caa0 gLExtensions=0x09d0ca84 mutex=0x09d0caa4 */
#include "CHBMutex.h"

class CGGLExtensionsData {
public:
    ~CGGLExtensionsData();

private:
    int m_data[7];
};

class CGGLExtensions {
public:
    CGGLExtensions();
    ~CGGLExtensions() {}

private:
    CGGLExtensionsData m_data;
};

class CGActiveExtension {
public:
    CGActiveExtension(int);
    ~CGActiveExtension() {}

private:
    int m_data;
};

CGGLExtensions gLExtensions;
CHBMutexPair mutex(1, 0);
CGActiveExtension activeExtension(0);
