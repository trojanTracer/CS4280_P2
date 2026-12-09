#include "testScanner.h"


/*
 *Function Prototypes
 */
bool validateInputData(FILE* file);


int main(int argc, char* argv[]) {
    const int COMMAND_LINE_CHECK = 2;
    const int COMMAND_LINE_ARGUMENT_ACCESS = 1;
    string outputFileName, defaultFileName = "out";
    int inputCharacter;
    ifstream inputFile;
    FILE *processFile;


    /*
     *Process the command line arguments
     */
    //Only one argument provided
    if (argc < COMMAND_LINE_CHECK) {
        //Create a temporary file to put all text from keyboard or file into it
        ofstream outputFile;
        outputFile.open(defaultFileName, ios::trunc);
        if (!outputFile.is_open()) {
            cout << defaultFileName << " couldn't be opened!" << endl;
            cout << "Terminating Program..." << endl;
            return 1;
        }

        while (true) {
            inputCharacter = fgetc(stdin);
            if (inputCharacter == EOF)
                break;
            outputFile << static_cast<char>(inputCharacter);
        }
        outputFile.close();
    }

    //Two arguments provided
    else if (argc == COMMAND_LINE_CHECK) {
        //Check if file from command line exists and can open
        defaultFileName = argv[COMMAND_LINE_ARGUMENT_ACCESS];
        inputFile.open(defaultFileName, ios::in);
        if (!inputFile.is_open()) {
            cout << defaultFileName << " couldn't be opened!" << endl;
            cout << "Usage2: ./P0 [fileName]" << endl << "Terminating Program..." << endl;
            return 1;
        }
        inputFile.close();
    }

    //Invocation error occurred
    else {
        cout << "Error: Improper usage!" << endl;
        cout << "Usage1: ./P0" << endl;
        cout << "Usage2: ./P0 [fileName]" << endl;
        cout << "Usage3: ./P0 < [fileName]" << endl;
        cout << "Terminating Program..." << endl;
        return 1;
    }


    /*
     * Validate that file is non-empty
     */
    processFile = fopen(defaultFileName.c_str(), "r");
    if (!processFile) {
        cout << defaultFileName << " couldn't be opened!" << endl;
        cout << "Terminating Program..." << endl;
        fclose(processFile);
        return 1;
    }
    cout << endl << "Checking if file is non-empty...";
    if (!validateInputData(processFile)) {
        cout << "Terminating Program..." << endl;
        fclose(processFile);
        return 1;
    }
    fclose(processFile);


    /*
     * Parse the file
     */
    processFile = fopen(defaultFileName.c_str(), "r");
    if (!processFile) {
        cout << defaultFileName << " couldn't be opened!" << endl;
        cout << "Terminating Program..." << endl;
        fclose(processFile);
        return 1;
    }
    testScanner(processFile);


    /*
     *End of Program
     */
    cout << endl;
    fclose(processFile);
    return 0;
}


/*
 * Validates that file is non-empty
 * Returns true for non-empty and false for empty file
 */
bool validateInputData(FILE* file) {
    int fileCharacter2 = fgetc(file);

    if (fileCharacter2 == EOF) {
        cout << "File is empty" << endl;
        return false;
    }

    cout << "Check complete" << endl << endl;
    return true;
}
