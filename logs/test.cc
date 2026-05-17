
#include "util.hpp"
#include "level.hpp"
#include "message.hpp"

int main()
{
        std::cout << tyalog::loglevel::toString(tyalog::loglevel::value::DEBUG)<<std::endl;
        std::cout << tyalog::loglevel::toString(tyalog::loglevel::value::INFO)<<std::endl;
        std::cout << tyalog::loglevel::toString(tyalog::loglevel::value::WARN)<<std::endl;
        std::cout << tyalog::loglevel::toString(tyalog::loglevel::value::ERROR)<<std::endl;
        std::cout << tyalog::loglevel::toString(tyalog::loglevel::value::FATAL)<<std::endl;
        std::cout << tyalog::loglevel::toString(tyalog::loglevel::value::OFF)<<std::endl;
    // std::cout << tyalog::util::Date::now() << std::endl;
    // std::string pathname = "./abc/bcd/a.txt";
    // tyalog::util::File::createDirectory(tyalog::util::File::path(pathname));
    return 0;

}
