/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

class CPattern;
class CFeatureNode;

class CPatternRef {
public:
    CPatternRef &operator=(CPattern *pattern) __asm__("FUN_08e61364");
    operator CPattern *() const { return m_pattern; }

private:
    CPattern *m_pattern;
};

class CFeatureRef {
public:
    CFeatureRef &operator=(CFeatureNode *node) __asm__("FUN_08e62ff0");
    operator CFeatureNode *() const { return m_node; }

private:
    CFeatureNode *m_node;
};

class CPatternBranch {
public:
    CPatternBranch &operator=(const CPatternBranch &other) __asm__("FUN_08e61894");

private:
    CPatternRef m_pattern;
    int m_4;
};

CPatternBranch &CPatternBranch::operator=(const CPatternBranch &other)
{
    if (this != &other) {
        m_pattern = (CPattern *)other.m_pattern;
        m_4 = other.m_4;
    }
    return *this;
}

class CFeatureArc {
public:
    CFeatureArc &operator=(const CFeatureArc &other) __asm__("FUN_08e6d504");

private:
    unsigned short m_symbol;
    CFeatureRef m_feature;
};

CFeatureArc &CFeatureArc::operator=(const CFeatureArc &other)
{
    if (this != &other) {
        m_symbol = other.m_symbol;
        m_feature = (CFeatureNode *)other.m_feature;
    }
    return *this;
}
