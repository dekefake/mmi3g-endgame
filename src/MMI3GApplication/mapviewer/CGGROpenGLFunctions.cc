/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CUnsignedIntMapEntryD2Ev=0x08052edc _ZN19CGTmcMessageIdEntryC1Ev=0x080742f4 _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CGGROpenGLListener;

class CGGROpenGL {
public:
    void deleteImageInstanceGroup(int value) __asm__("FUN_092d40f0");
    void deleteAllImageInstanceGroups() __asm__("FUN_092d4160");

    int m_pad[135];
    CGGROpenGLListener *m_grOpenGLListener;
};

class CGGROpenGLListener {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35(int);
    virtual void v36();
    virtual void v37();
};

class CUnsignedIntMapEntry {
public:
    ~CUnsignedIntMapEntry();
};

class CGTmcMessageIdEntry : public CUnsignedIntMapEntry {
public:
    CGTmcMessageIdEntry();

    int m_pad[2];
};

class CHBMapEntryUnsignedIntList {
public:
    void resize(int, CUnsignedIntMapEntry &) __asm__("FUN_08d18c1c");
};

extern CHBMapEntryUnsignedIntList g_mapEntryUnsignedIntList __asm__("d_09d89718");
extern const CHBTraceInfo traceDeleteAllImageInstanceGroups __asm__("d_09d8974c");
extern const CHBTraceInfo traceDeleteImageInstanceGroup __asm__("d_09d89758");

void resize() __asm__("FUN_092d9054");

void CGGROpenGL::deleteImageInstanceGroup(int value)
{
    CHBTrace trace(&traceDeleteImageInstanceGroup);
    CGGROpenGLListener *grOpenGLListener = m_grOpenGLListener;
    if (grOpenGLListener)
        grOpenGLListener->v35(value);
}

void CGGROpenGL::deleteAllImageInstanceGroups()
{
    CHBTrace trace(&traceDeleteAllImageInstanceGroups);
    CGGROpenGLListener *grOpenGLListener = m_grOpenGLListener;
    if (grOpenGLListener)
        grOpenGLListener->v37();
}

void resize()
{
    CGTmcMessageIdEntry tmcMessageIdEntry;
    g_mapEntryUnsignedIntList.resize(0, tmcMessageIdEntry);
}
