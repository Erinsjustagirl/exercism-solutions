#include <string>

using std::string;

namespace log_line {
    string message(string line) {
        string msg = line.substr(line.find("]: ") + 3);
        return msg;
    }
    
    string log_level(string line) {
        string msg = line.substr(1, line.find("]") - 1);
        return msg;
    }
    
    string reformat(string line) {
        string msg = message(line);
        string level = log_level(line);
        return msg + " (" + level + ")";
    }
}
