
#include<vector>
#include<memory>
#include"../logSink/IlogSink.hpp"
#include"../logmessage/LogMessage.hpp"

class LogManager{

    public:

    void addSink(std::unique_ptr<ILogSink> &);
    void log(const LogMessage& msg);

    private:
    std::vector<std::unique_ptr<ILogSink>> m_sinks;
    std::vector<LogMessage> m_messages;
      
};