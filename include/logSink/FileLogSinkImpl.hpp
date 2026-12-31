
#include"IlogSink.hpp"


class FileLogSinkImpl : public ILogSink
{
    public:

      void sink(const LogMessage& msg) override;
};