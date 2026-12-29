#ifndef DIAGHMIOBJECTS_H
#define DIAGHMIOBJECTS_H

#pragma interface

class TDiagPersistenceAgentBase {
public:
    TDiagPersistenceAgentBase();
    virtual ~TDiagPersistenceAgentBase();
};

class TDiagPersistenceAgent : public TDiagPersistenceAgentBase {
public:
    TDiagPersistenceAgent();
    virtual ~TDiagPersistenceAgent();
};

#endif
