
#include"../logmessage/LogMessage.hpp"
class ILogSink
{
    public:

      virtual void sink(const LogMessage& msg) = 0 ;

       virtual ~ILogSink()=default;
};