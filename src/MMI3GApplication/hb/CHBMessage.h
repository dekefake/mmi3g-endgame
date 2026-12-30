#ifndef CHBMESSAGE_H
#define CHBMESSAGE_H

#pragma interface

struct CHBMessage {
    enum { Response = 0x200, RequestError, Attribute, AttributeError, RequestRejected, RequestCancelled };

    unsigned type() const { return m_type; }
    const unsigned &id() const { return m_id; }
    int sequence() const { return m_sequence; }

    int m_0[6];
    unsigned m_type;
    unsigned m_id;
    int m_sequence;
};

#endif
