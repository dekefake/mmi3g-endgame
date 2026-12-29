#ifndef SUBGRAPHCMDS_H
#define SUBGRAPHCMDS_H

#pragma interface

class CSubgraphCmd {
public:
    CSubgraphCmd();
    virtual ~CSubgraphCmd();
};

class CLeaveSubgraphCmd : public CSubgraphCmd {
public:
    CLeaveSubgraphCmd();
    virtual ~CLeaveSubgraphCmd();
};

class CEnterSubgraphCmdPath : public CSubgraphCmd {
public:
    CEnterSubgraphCmdPath();
    virtual ~CEnterSubgraphCmdPath();
};

class CEnterSubgraphCmdEdge : public CSubgraphCmd {
public:
    CEnterSubgraphCmdEdge();
    virtual ~CEnterSubgraphCmdEdge();
};

class CAddPatternCmd : public CSubgraphCmd {
public:
    CAddPatternCmd();
    virtual ~CAddPatternCmd();
};

class CFeaturePointer {
public:
    CFeaturePointer();
    ~CFeaturePointer();

    int m_0;
};

class CAddCsetCmd : public CSubgraphCmd {
public:
    CAddCsetCmd();
    virtual ~CAddCsetCmd();

    CFeaturePointer m_featurePointer;
};

class CGrammarLexiconRef {
public:
    CGrammarLexiconRef();
    ~CGrammarLexiconRef();

    int m_0;
};

class CAddPathCmd2Arg : public CSubgraphCmd {
public:
    CAddPathCmd2Arg();
    virtual ~CAddPathCmd2Arg();

    int m_4;
    CGrammarLexiconRef m_grammarLexiconRef;
};

class CAddPathCmd1Arg : public CSubgraphCmd {
public:
    CAddPathCmd1Arg();
    virtual ~CAddPathCmd1Arg();

    CGrammarLexiconRef m_grammarLexiconRef;
};

class CFeatureRef {
public:
    CFeatureRef();
    ~CFeatureRef();

    int m_0;
};

class CAddLeafCmd2Arg : public CSubgraphCmd {
public:
    CAddLeafCmd2Arg();
    virtual ~CAddLeafCmd2Arg();

    int m_4;
    CFeatureRef m_featureRef;
};

class CAddLeafCmd1Arg : public CSubgraphCmd {
public:
    CAddLeafCmd1Arg();
    virtual ~CAddLeafCmd1Arg();

    CFeatureRef m_featureRef;
};

#endif
