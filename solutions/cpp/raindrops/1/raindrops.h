#pragma once
#include <string>

using std::string;
// this was a pain to get working :c - Erin
namespace raindrops {
    inline string convert(int drops) {
        string result;
      
        if (drops % 3 == 0) {
          result += "Pling";
        }
        if (drops % 5 == 0) {
            result += "Plang";
        }
        if (drops % 7 == 0) {
            result += "Plong";
        }
        
        if (result[0] == '\0') {
            result = std::to_string(drops);
        }
        
        return result;
    }
}
