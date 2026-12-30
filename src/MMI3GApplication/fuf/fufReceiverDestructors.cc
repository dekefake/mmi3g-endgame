/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CPatternNodeItemBaseD2Ev=0x08e66670 _ZTV16CPatternNodeItem=0x0986e344 _ZN16CPatternNodeItemD1Ev=0x08e6c0e0 _ZN8CFufNodeD2Ev=0x08e72088 _ZTV9CTypeNode=0x0986e970 _ZN9CTypeNodeD2Ev=0x08e735e8 _ZN9CTypeNodeD1Ev=0x08e73618 _ZN15CQuotedTypeBaseD2Ev=0x08e74018 _ZTV11CQuotedType=0x0986ea6c _ZN11CQuotedTypeD1Ev=0x08e73ccc _ZN12CTopTypeBaseD2Ev=0x08e75430 _ZTV8CTopType=0x0986ebc0 _ZN8CTopTypeD1Ev=0x08e743ec _ZN15CBottomTypeBaseD2Ev=0x08e75430 _ZTV11CBottomType=0x0986ec58 _ZN11CBottomTypeD1Ev=0x08e746dc _ZN17CInternalTypeBaseD2Ev=0x08e74018 _ZTV13CInternalType=0x0986ecf0 _ZN13CInternalTypeD1Ev=0x08e74bf4 _ZN13CNoneTypeBaseD2Ev=0x08e75430 _ZTV9CNoneType=0x0986eda0 _ZN9CNoneTypeD1Ev=0x08e74fe8 _ZN15CNormalTypeBaseD2Ev=0x08e74018 _ZTV11CNormalType=0x0986ee38 _ZN11CNormalTypeD2Ev=0x08e75430 _ZN11CNormalTypeD1Ev=0x08e75460 _ZN12CAnyTypeBaseD2Ev=0x08e75430 _ZTV8CAnyType=0x0986eed0 _ZN8CAnyTypeD1Ev=0x08e75798 */

#pragma interface

class CPatternNodeItemBase {
public:
    virtual ~CPatternNodeItemBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();

    int m_4[1];
};

class CHBSecondaryInterface {
public:
    virtual void notify();
};

class CPatternNodeItem : public CPatternNodeItemBase, public CHBSecondaryInterface {
public:
    virtual ~CPatternNodeItem();
};

class CFufNode {
public:
    virtual ~CFufNode();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();

    int m_4[1];
};

class CTypeNode : public CFufNode, public CHBSecondaryInterface {
public:
    virtual ~CTypeNode();
};

class CQuotedTypeBase {
public:
    virtual ~CQuotedTypeBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();

    int m_4[1];
};

class CQuotedType : public CQuotedTypeBase, public CHBSecondaryInterface {
public:
    virtual ~CQuotedType();
};

class CTopTypeBase {
public:
    virtual ~CTopTypeBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();

    int m_4[1];
};

class CTopType : public CTopTypeBase, public CHBSecondaryInterface {
public:
    virtual ~CTopType();
};

class CBottomTypeBase {
public:
    virtual ~CBottomTypeBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();

    int m_4[1];
};

class CBottomType : public CBottomTypeBase, public CHBSecondaryInterface {
public:
    virtual ~CBottomType();
};

class CInternalTypeBase {
public:
    virtual ~CInternalTypeBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();

    int m_4[1];
};

class CInternalType : public CInternalTypeBase, public CHBSecondaryInterface {
public:
    virtual ~CInternalType();
};

class CNoneTypeBase {
public:
    virtual ~CNoneTypeBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();

    int m_4[1];
};

class CNoneType : public CNoneTypeBase, public CHBSecondaryInterface {
public:
    virtual ~CNoneType();
};

class CNormalTypeBase {
public:
    virtual ~CNormalTypeBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();

    int m_4[1];
};

class CNormalType : public CNormalTypeBase, public CHBSecondaryInterface {
public:
    virtual ~CNormalType();
};

class CAnyTypeBase {
public:
    virtual ~CAnyTypeBase();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5c();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6c();

    int m_4[1];
};

class CAnyType : public CAnyTypeBase, public CHBSecondaryInterface {
public:
    virtual ~CAnyType();
};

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

CNormalType::~CNormalType()
{
}

CAnyType::~CAnyType()
{
}
