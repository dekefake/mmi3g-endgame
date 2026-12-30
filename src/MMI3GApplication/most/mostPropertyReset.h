#ifndef MOSTPROPERTYRESET_H
#define MOSTPROPERTYRESET_H

#pragma interface
#include "CHBFunctionPropSingle.h"

class CMostTextProperty : public CHBFunctionProperty {
protected:
    int m_232[5];
};

class CMostValueProperty : public CHBFunctionProperty {
protected:
    int m_232[25];
};

class CMostRecordFunction : public CHBFunctionProperty {
protected:
    int m_232[27];
};

#endif
