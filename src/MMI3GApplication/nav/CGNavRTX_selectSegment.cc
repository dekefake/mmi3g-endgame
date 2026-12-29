/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceSelectSegment __asm__("d_09a6dc68");
extern const char msgSelectSegment[] __asm__("s_09400574");

class CNavRoadCursor {
public:
    int count() const __asm__("FUN_0815da9c");

private:
    int m_0[2];
};

class CNavWayCursor {
public:
    int count() const __asm__("FUN_0815d4e0");

private:
    int m_0[2];
};

class CGNavRTXClient {
public:
    virtual ~CGNavRTXClient();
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
    virtual void segmentSelected(const int &segment, const int &distance, const int &destination);
};

class CGNavRTXBase {
public:
    virtual ~CGNavRTXBase();

private:
    int m_4[4];
};

class CGNavRTX : public CGNavRTXBase, public CGNavRTXClient {
public:
    void selectSegment(const int &segment, const int &mode, const int &offset, const int &count)
        __asm__("FUN_081614b4");
    void selectSegment(int isRequested, int segment, int mode, int offset, int count) __asm__("FUN_08160eb4");

private:
    int m_24[293];
    int m_kind;
    int m_1200[307];
    CNavRoadCursor m_roads;
    CNavWayCursor m_ways;
};

void CGNavRTX::selectSegment(const int &segment, const int &mode, const int &offset, const int &count)
{
    CHBTrace trace(&traceSelectSegment);
    if (trace.isEnabled(64))
        trace.debug(msgSelectSegment);
    if ((m_kind == 1 && segment >= 0 && segment < m_roads.count()) ||
        (m_kind > 1 && segment >= 0 && segment < m_ways.count()))
        selectSegment(1, segment, mode, offset, count);
    else
        segmentSelected(-1, 0, 0);
}
