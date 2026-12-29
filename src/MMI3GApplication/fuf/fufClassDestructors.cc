/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV11CFufDtorObj=0x098080a4 _ZN11CFufDtorObjD1Ev=0x08c7c0a8 _ZN11CFufDtorObjD0Ev=0x08c7c07c _ZN13CFufDtorBase1D2Ev=0x08c7bfbc _ZTV20CPatternNodeItemBase=0x0986e38c _ZN20CPatternNodeItemBaseD1Ev=0x08e66670 _ZN14CFufDtorBaseA2D2Ev=0x08e5b94c _ZN14CFufDtorBaseB2D2Ev=0x08084bf8 _ZTV16CPatternNodeItem=0x0986e344 _ZN16CPatternNodeItemD0Ev=0x08e6c110 _ZN14CFufDtorBaseA3D2Ev=0x08e66670 _ZTV9CTypeNode=0x0986e970 _ZN9CTypeNodeD0Ev=0x08e73648 _ZN14CFufDtorBaseA4D2Ev=0x08e72088 _ZTV11CQuotedType=0x0986ea6c _ZN11CQuotedTypeD0Ev=0x08e73cfc _ZN14CFufDtorBaseA5D2Ev=0x08e74018 _ZTV8CTopType=0x0986ebc0 _ZN8CTopTypeD0Ev=0x08e7441c _ZN14CFufDtorBaseA6D2Ev=0x08e75430 _ZTV11CBottomType=0x0986ec58 _ZN11CBottomTypeD0Ev=0x08e7470c _ZN14CFufDtorBaseA7D2Ev=0x08e75430 _ZTV13CInternalType=0x0986ecf0 _ZN13CInternalTypeD0Ev=0x08e74c24 _ZN14CFufDtorBaseA8D2Ev=0x08e74018 _ZTV9CNoneType=0x0986eda0 _ZN9CNoneTypeD0Ev=0x08e75018 _ZN14CFufDtorBaseA9D2Ev=0x08e75430 _ZTV8CAnyType=0x0986eed0 _ZN8CAnyTypeD0Ev=0x08e757c8 _ZN15CFufDtorBaseA10D2Ev=0x08e75430 _ZdlPv=0x0807e414 */

#pragma interface

class CFufDtorBase1 {
public:
    virtual ~CFufDtorBase1();
};

class CFufDtorObj : public CFufDtorBase1 {
public:
    virtual ~CFufDtorObj();
};

class CFufDtorBaseA2 {
public:
    virtual ~CFufDtorBaseA2();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    int m_pad;
};

class CFufDtorBaseB2 {
public:
    virtual ~CFufDtorBaseB2();
};

class CPatternNodeItemBase : public CFufDtorBaseA2, public CFufDtorBaseB2 {
public:
    virtual ~CPatternNodeItemBase();
};

class CFufDtorBaseA3 {
public:
    virtual ~CFufDtorBaseA3();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    int m_pad;
};

class CFufDtorBaseB3 {
public:
    virtual void vf0();
};

class CPatternNodeItem : public CFufDtorBaseA3, public CFufDtorBaseB3 {
public:
    virtual ~CPatternNodeItem();
};

class CFufDtorBaseA4 {
public:
    virtual ~CFufDtorBaseA4();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    int m_pad;
};

class CFufDtorBaseB4 {
public:
    virtual void vf0();
};

class CTypeNode : public CFufDtorBaseA4, public CFufDtorBaseB4 {
public:
    virtual ~CTypeNode();
};

class CFufDtorBaseA5 {
public:
    virtual ~CFufDtorBaseA5();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    int m_pad;
};

class CFufDtorBaseB5 {
public:
    virtual void vf0();
};

class CQuotedType : public CFufDtorBaseA5, public CFufDtorBaseB5 {
public:
    virtual ~CQuotedType();
};

class CFufDtorBaseA6 {
public:
    virtual ~CFufDtorBaseA6();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    int m_pad;
};

class CFufDtorBaseB6 {
public:
    virtual void vf0();
};

class CTopType : public CFufDtorBaseA6, public CFufDtorBaseB6 {
public:
    virtual ~CTopType();
};

class CFufDtorBaseA7 {
public:
    virtual ~CFufDtorBaseA7();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    int m_pad;
};

class CFufDtorBaseB7 {
public:
    virtual void vf0();
};

class CBottomType : public CFufDtorBaseA7, public CFufDtorBaseB7 {
public:
    virtual ~CBottomType();
};

class CFufDtorBaseA8 {
public:
    virtual ~CFufDtorBaseA8();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    int m_pad;
};

class CFufDtorBaseB8 {
public:
    virtual void vf0();
};

class CInternalType : public CFufDtorBaseA8, public CFufDtorBaseB8 {
public:
    virtual ~CInternalType();
};

class CFufDtorBaseA9 {
public:
    virtual ~CFufDtorBaseA9();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    int m_pad;
};

class CFufDtorBaseB9 {
public:
    virtual void vf0();
};

class CNoneType : public CFufDtorBaseA9, public CFufDtorBaseB9 {
public:
    virtual ~CNoneType();
};

class CFufDtorBaseA10 {
public:
    virtual ~CFufDtorBaseA10();
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    int m_pad;
};

class CFufDtorBaseB10 {
public:
    virtual void vf0();
};

class CAnyType : public CFufDtorBaseA10, public CFufDtorBaseB10 {
public:
    virtual ~CAnyType();
};
CFufDtorObj::~CFufDtorObj()
{
}

CPatternNodeItemBase::~CPatternNodeItemBase()
{
}

CPatternNodeItem::~CPatternNodeItem()
{
}

CTypeNode::~CTypeNode()
{
}

CQuotedType::~CQuotedType()
{
}

CTopType::~CTopType()
{
}

CBottomType::~CBottomType()
{
}

CInternalType::~CInternalType()
{
}

CNoneType::~CNoneType()
{
}

CAnyType::~CAnyType()
{
}
