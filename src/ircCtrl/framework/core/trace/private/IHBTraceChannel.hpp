#ifndef IHBTRACECHANNEL_HPP
#define IHBTRACECHANNEL_HPP


class CHBTraceMessageData;

class IHBTraceChannel
{
public:
    virtual ~IHBTraceChannel();
    virtual void sendTraceMessage(CHBTraceMessageData const& message) = 0;
    bool const isConnected() const;

protected:
    bool mIsConnected;
};

inline bool const IHBTraceChannel::isConnected() const
{
    return mIsConnected;
}

#endif
