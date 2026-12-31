#include"./IlogSink.hpp"

class ConsoleLogSinkImpl : public ILogSink
{
    public:


      void sink(const LogMessage& msg) override;

};