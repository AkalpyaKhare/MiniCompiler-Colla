
#include "lexer.h"
#include "parser.h"

#include <exception>
#include <fstream>
#include <iostream>
#include <iterator>
#include <string>

int main(int argc, char* argv[]) {
    if (argc > 2) {
        std::cerr << "Usage: colla [source-file]\n";
        return 2;
    }

    std::string source;

    // Read from a file if supplied
    if (argc >= 2) {
        std::ifstream inputFile(argv[1]);

        if (!inputFile) {
            std::cerr << "Error: Could not open file: "
                      << argv[1] << '\n';
            return 1;
        }

        source.assign(
            std::istreambuf_iterator<char>(inputFile),
            std::istreambuf_iterator<char>()
        );
    }
    else {
        std::cout << "Colla - Basic Expression Compiler\n";
        std::cout << "Enter an arithmetic expression: ";

        std::getline(std::cin, source);
    }

    try {
        Lexer lexer(source);

        std::vector<Token> tokens = lexer.tokenize();

        Parser parser(tokens);

        std::string result = parser.parse();

        std::cout << "\nIntermediate Code\n";
        std::cout << "-----------------\n";

        if (parser.getIntermediateCode().empty()) {
            std::cout << "No operations to generate.\n";
        }
        else {
            for (const std::string& instruction :
                 parser.getIntermediateCode()) {

                std::cout << instruction << '\n';
            }
        }

        std::cout << "Result stored in: "
                  << result << '\n';
    }
    catch (const std::exception& error) {
        std::cerr << "\nCompilation error: "
                  << error.what() << '\n';

        return 1;
    }

    return 0;
}
