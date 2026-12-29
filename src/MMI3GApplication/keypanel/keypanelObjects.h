#ifndef KEYPANELOBJECTS_H
#define KEYPANELOBJECTS_H

#pragma interface

class CMmeConfig {
public:
    CMmeConfig();
    virtual ~CMmeConfig();
};

class CPMmeDevCtrlConfig : public CMmeConfig {
public:
    CPMmeDevCtrlConfig();
    virtual ~CPMmeDevCtrlConfig();
};

#endif
