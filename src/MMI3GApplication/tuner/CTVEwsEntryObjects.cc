/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11Attribute48C1Ev=0x0907c4da _ZN9CHBStringD1Ev=0x08077774 _ZN6K0db8ED2Ev=0x0907ca08 _ZN15CTVTunedProgramD1Ev=0x0907cb74 _ZN9CHBStringD2Ev=0x08077774 _ZN10CTVProgramD1Ev=0x0907cee8 _ZN11CTVEpgEntryD1Ev=0x0907d050 _ZN16CTVProgramDetailD1Ev=0x0907d258 _ZN12CTVEpgDetailD1Ev=0x0907d3cc _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN11CTVEwsEntryD1Ev=0x0907d524 _ZN15CTVEwsEntryDataC1Ev=0x0907c680 _ZN18CGTmcEventCodeListC1Ev=0x0806244c _ZN11CTVEwsEntryC1Ev=0x0907d53c _ZN7XMLNodeC1Ev=0x0907d6c0 _ZN7XMLNodeD1Ev=0x0907e804 _ZN19XMLParserBase64ToolD1Ev=0x0907f4c4 */

class Attribute48 {
public:
    Attribute48();

    int m_0;
    short m_4;
};

class CGTmcEventCodeList {
public:
    CGTmcEventCodeList();
    ~CGTmcEventCodeList();

    int m_0;
};

class CHBString {
public:
    ~CHBString();

    int m_0;
};

class CTVProgramDetail {
public:
    ~CTVProgramDetail();

    int m_0;
};

class CTVEpgDetail {
public:
    ~CTVEpgDetail();

    int m_0[2];
    CTVProgramDetail m_8;
    int m_12[8];
    CTVProgramDetail m_44;
};

class CTVProgram : public CHBString {
public:
    ~CTVProgram();
};

class CTVEpgEntry {
public:
    ~CTVEpgEntry();

    int m_0[2];
    CHBString m_8;
    CTVProgram m_12;
    int m_16;
    CTVProgram m_20;
};

class CTVEwsEntryData {
public:
    CTVEwsEntryData();

    int m_0;
};

class CTVEwsEntry {
public:
    CTVEwsEntry();
    ~CTVEwsEntry();

    int m_0;
    CTVEwsEntryData m_4;
    int m_8;
    int m_12;
    CGTmcEventCodeList m_16;
};

class K0db8E {
public:
    ~K0db8E();

    int m_0[4];
};

class CTVTunedProgram : public K0db8E {
public:
    ~CTVTunedProgram();

    CHBString m_16;
    int m_20[14];
    CHBString m_76;
};

class XMLNode {
public:
    XMLNode();
    ~XMLNode();
    void deleteNodeContent_priv(char value, char value2) __asm__("FUN_0907e630");

    int m_0;
};

class XMLParserBase64Tool {
public:
    ~XMLParserBase64Tool();
    void release() __asm__("FUN_0907f498");
};

Attribute48::Attribute48()
{
    m_0 = 0;
    m_4 = -1;
}

CTVTunedProgram::~CTVTunedProgram()
{
}

CTVProgram::~CTVProgram()
{
}

CTVEpgEntry::~CTVEpgEntry()
{
}

CTVEpgDetail::~CTVEpgDetail()
{
}

CTVEwsEntry::~CTVEwsEntry()
{
}

CTVEwsEntry::CTVEwsEntry()
    : m_0(0), m_8(0), m_12(0)
{
}

XMLNode::XMLNode()
{
    m_0 = 0;
}

XMLNode::~XMLNode()
{
    deleteNodeContent_priv(1, 0);
}

XMLParserBase64Tool::~XMLParserBase64Tool()
{
    release();
}
