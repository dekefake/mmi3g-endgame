#ifndef TIMEMANAGERSTUBS_H
#define TIMEMANAGERSTUBS_H

#pragma interface

class CSGTimeStubBase {
public:
    CSGTimeStubBase();
    virtual ~CSGTimeStubBase();
};

class CSGTimeStub : public CSGTimeStubBase {
public:
    CSGTimeStub();
    virtual ~CSGTimeStub();
};

#endif
