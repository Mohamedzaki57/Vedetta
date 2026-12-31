
#include<iostream>
#include<string.h>
#include<chrono>

enum class Severity {
    Info,
    Warning,
    Critical
};
class LogMessage
{
    public:

    LogMessage(std::string ,Severity ,std )
      
    private:
        
       std::string m_category;
        Severity m_severity;
        std::string toString(Severity Severity) ;

       std::chrono::system_clock::time_point m_timestamp;
       std::string m_message;
};

