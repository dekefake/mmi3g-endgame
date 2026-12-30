/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms:  */
void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char globeViewSourceFile[] __asm__("d_09a070a0");

class CGMapEngine {
public:
    virtual ~CGMapEngine();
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
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual int isReady();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void beginFrame();
    virtual void endFrame();
};

class CGGlobeView {
public:
    void beginFrame() __asm__("FUN_092d2c2c");
    void endFrame() __asm__("FUN_092d2c68");
    int isReady() __asm__("FUN_092d2cc8");

private:
    int m_0[135];
    CGMapEngine *m_engine;
    int m_544[156];
    int m_isInitialized;
};

void CGGlobeView::beginFrame()
{
    if (!m_engine)
        hbAssertFailed(1518, globeViewSourceFile);
    else
        m_engine->beginFrame();
}

void CGGlobeView::endFrame()
{
    if (!m_engine)
        hbAssertFailed(1528, globeViewSourceFile);
    else
        m_engine->endFrame();
}

int CGGlobeView::isReady()
{
    if (m_engine && m_isInitialized)
        return m_engine->isReady();
    return 0;
}
