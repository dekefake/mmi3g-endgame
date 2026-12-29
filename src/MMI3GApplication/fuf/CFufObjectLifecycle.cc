/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV9CTreeNode=0x0986efb0 _ZN9CTreeNodeC1Ev=0x08e5a250 _ZN9CTreeNodeC1EPvRK9CHBString=0x08e5a354 _ZN13CTreeNodeBaseC2Ev=0x08e5a1c0 _ZN13CTreeNodeBaseC2EPv=0x08e5a330 _ZN13CTreeNodeListC1Ev=0x0868ada4 _ZN13CTreeNodeListC1Ei=0x08823730 _ZTV10CFufObject=0x0986d6ac _ZN11CFufRefBaseC2Ev=0x08084be0 _ZTV14CFufObjectSubA=0x0986e7a8 _ZN14CFufObjectSubAC2Ev=0x08e5c0e4 _ZTV14CFufObjectSubB=0x0986e38c _ZN14CFufObjectSubBC2Ev=0x08e667a0 _ZTV14CTraversorBase=0x0986e2f8 _ZN14CTraversorBaseC1EPv=0x08e6be84 _ZN14CTraversorBaseD1Ev=0x08e77bf0 _ZN14CFufObjectSubAD2Ev=0x08e72088 _ZN15CTraversorStackC2Ev=0x08e6be0c _ZN15CTraversorStackD2Ev=0x08e6be30 _ZTV11CTypedValue=0x0986ee38 _ZN11CTypedValueC2Ev=0x08e753e0 _ZN11CTypedValueC1Ev=0x08e75408 _ZN15CTypedValueBaseC2Ev=0x08e73fe8 _ZTV12CFeatureText=0x0986f028 _ZN12CFeatureTextC1Ev=0x08e773a0 _ZN12CFeatureTextD1Ev=0x08e775c0 _ZN15CFeatureTextBufC1Ev=0x08e77328 _ZN15CFeatureTextBufD1Ev=0x08e77348 */

#pragma interface

extern char s_hbEmpty[] __asm__("d_09a31390");
struct CHBString { CHBString() : m_s(s_hbEmpty) {} CHBString(const CHBString &); char *m_s; };
struct CTreeNodeBase { CTreeNodeBase(); CTreeNodeBase(void *); virtual ~CTreeNodeBase(); char m_p[20]; };
struct CTreeNodeList { CTreeNodeList(); CTreeNodeList(int); char m_d[20]; };
class CTreeNode : public CTreeNodeBase {
public:
    CTreeNode();
    CTreeNode(void *parent, const CHBString &label);
private:
    CHBString m_label;
    CHBString m_value;
    CTreeNodeList m_children;
    CTreeNodeList m_attrs;
};

class CFufObject { public: CFufObject() : m_ref(0) {} virtual ~CFufObject(); virtual void f0(); private: int m_ref; };
class CFufRefBase { public: CFufRefBase(); virtual ~CFufRefBase(); };
class CFufObjectSubA : public CFufObject, public CFufRefBase { public: CFufObjectSubA(); virtual ~CFufObjectSubA(); virtual void a0(); };
class CFufObjectSubB : public CFufObject, public CFufRefBase { public: CFufObjectSubB(); virtual void b0(); virtual void b1(); virtual void b2(); virtual void b3(); virtual void b4(); };

struct CTraversorStack { CTraversorStack(); ~CTraversorStack(); void push(void *) __asm__("FUN_08e688d0"); int m_d; };
class CTraversorBase : public CFufObjectSubA, public CTraversorStack {
public:
    CTraversorBase(void *root);
    virtual ~CTraversorBase();
};

class CTypedValueBase : public CFufObject, public CFufRefBase {
public:
    CTypedValueBase();
    virtual void tv0(); virtual void tv1(); virtual void tv2(); virtual void tv3(); virtual void tv4(); virtual void tv5(); virtual void tv6(); virtual void tv7(); virtual void tv8(); virtual void tv9(); virtual void tv10(); virtual void tv11(); virtual void tv12(); virtual void tv13(); virtual void tv14(); virtual void tv15(); virtual void tv16(); virtual void tv17(); virtual void tv18(); virtual void tv19(); virtual void tv20(); virtual void tv21(); virtual void tv22(); virtual void tv23(); virtual void tv24();
};
class CTypedValue : public CTypedValueBase { public: CTypedValue(); };

struct CFeatureTextBuf { CFeatureTextBuf(); ~CFeatureTextBuf(); int m_d; };
class CFeatureText : public CFufObjectSubA {
public:
    CFeatureText();
    virtual ~CFeatureText();
    void init() __asm__("FUN_08e7728c");
    void cleanup() __asm__("FUN_08e774f4");
private:
    int m_pad12;
    CFeatureTextBuf m_buf;
};

CTreeNode::CTreeNode() {}
CTreeNode::CTreeNode(void *parent, const CHBString &label) : CTreeNodeBase(parent), m_label(label), m_children(10) {}
CFufObjectSubA::CFufObjectSubA() {}
CFufObjectSubB::CFufObjectSubB() {}
CTraversorBase::CTraversorBase(void *root) { push(root); }
CTraversorBase::~CTraversorBase() {}
CTypedValue::CTypedValue() {}
CFeatureText::CFeatureText() { init(); }
CFeatureText::~CFeatureText() { cleanup(); }

