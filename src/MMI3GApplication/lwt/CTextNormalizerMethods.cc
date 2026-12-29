/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTextNormalizerTarget;

class CTextNormalizer {
public:
    int convert(const char *source, char *target, int size) __asm__("FUN_08e7e25c");

private:
    int m_0[6];
    CTextNormalizerTarget *m_24;
};

class CTextNormalizerTarget {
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
    virtual void v20() = 0;
    virtual int v21(const char *source, char *target, int size) = 0;
};

int CTextNormalizer::convert(const char *source, char *target, int size)
{
    return m_24->v21(source, target, size);
}
