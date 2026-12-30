/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

#pragma interface

class CGGRChangeLineStyleJobListener2;
class CGGRChangeLineStyleJobListener;

class CGGRTile {
public:
    void prepare() __asm__("FUN_092d0b0c");
};

class CGGRChangeLineStyleJob {
public:
    void execute() __asm__("FUN_09328230");

    int m_pad[6];
    int m_value;
    int m_value2;
    int m_pad2[41];
    CGGRChangeLineStyleJobListener *m_grChangeLineStyleJobListener;
};

class CGGRChangeLineStyleJobListener {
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
    virtual void v24(int, const int *);
};

class CGGRChangeLineStyleJobData {
public:
    int m_pad[6];
    CGGRTile *m_grTile;
};

class CGGRChangeLineStyleJobData2 {
public:
    int m_pad[6];
    int m_value;
    int m_value2;
    int m_pad2[9];
    CGGRChangeLineStyleJobListener2 *m_grChangeLineStyleJobListener2;
};

class CGGRChangeLineStyleJobListener2 {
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
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55(int, const int *);
};

extern CHBTraceInfo g_traceInfo __asm__("d_09d8a754");
extern CHBTraceInfo g_traceInfo2 __asm__("d_09d8a76c");
extern const CHBTraceInfo traceExecute __asm__("d_09d8a784");

void prepare(CGGRChangeLineStyleJobData *grChangeLineStyleJobData) __asm__("FUN_09327c98");
void update(CGGRChangeLineStyleJobData2 *grChangeLineStyleJobData2) __asm__("FUN_09327f70");

void prepare(CGGRChangeLineStyleJobData *grChangeLineStyleJobData)
{
    CHBTrace trace(&g_traceInfo);
    grChangeLineStyleJobData->m_grTile->prepare();
}

void update(CGGRChangeLineStyleJobData2 *grChangeLineStyleJobData2)
{
    CHBTrace trace(&g_traceInfo2);
    CGGRChangeLineStyleJobListener2 *grChangeLineStyleJobListener = grChangeLineStyleJobData2->m_grChangeLineStyleJobListener2;
    grChangeLineStyleJobListener->v55(grChangeLineStyleJobData2->m_value, &grChangeLineStyleJobData2->m_value2);
}

void CGGRChangeLineStyleJob::execute()
{
    CHBTrace trace(&traceExecute);
    CGGRChangeLineStyleJobListener *grChangeLineStyleJobListener = m_grChangeLineStyleJobListener;
    grChangeLineStyleJobListener->v24(m_value, &m_value2);
}
