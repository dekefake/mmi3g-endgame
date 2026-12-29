/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGStatistics;
class CGTileLayerPointer;
class CTileLayerPointerTarget;

class CCollectorTarget {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual const CGStatistics *v13() = 0;
};

class CGCollector {
public:
    const CGStatistics *statistics() const __asm__("FUN_0925a764");
    void notifyLayerRemoved(const CGTileLayerPointer &layer) __asm__("FUN_0925d784");
    void removeLayer(const CGTileLayerPointer &layer) __asm__("FUN_0925d858");

private:
    int m_0[7];
    CCollectorTarget *m_28;
};

class CGTileLayerPointer {
public:
    CTileLayerPointerTarget *m_0;
};

class CTileLayerPointerTarget {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void v6() = 0;
    virtual void v7() = 0;
    virtual void v8() = 0;
    virtual void v9() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    virtual void v12() = 0;
    virtual void v13() = 0;
    virtual void v14() = 0;
    virtual void v15() = 0;
    virtual void v16() = 0;
    virtual void v17() = 0;
    virtual void v18() = 0;
    virtual void v19() = 0;
};

const CGStatistics *CGCollector::statistics() const
{
    return m_28->v13();
}

void CGCollector::removeLayer(const CGTileLayerPointer &layer)
{
    notifyLayerRemoved(layer);
    layer.m_0->v19();
}
