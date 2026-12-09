#include "testScanner.h"
#include "scanner.h"


/*
 * Repeatedly calls FADriver AKA the scanner which returns individual tokens until EOF is reached
 * Iterates through file ignoring whitespace, comment blocks between tokens, and
 * increments the current the line number
 */
void testScanner(FILE* fileptr) {
    int fileCharacter;
    int lineNumber = BEGINNING_LINE_NUMBER;
    Token newToken;

    //Grab first character from file
    fileCharacter = fgetc(fileptr);

    /*
     * Create tokens until EOFtk is reached or an error occurs
     */
    do {
        /*
         * Preprocessing filters
         */
        //Count line numbers
        while (fileCharacter == '\n') {
            lineNumber++;
            fileCharacter = fgetc(fileptr);
        }

        //Ignore any whitespace between tokens
        while (isspace(fileCharacter))
            fileCharacter = fgetc(fileptr);

        //Skip a comment block such as ! ______ !
        if (fileCharacter == '!') {
            while (true) {
                fileCharacter = fgetc(fileptr);
                if (fileCharacter == '!')
                    break;
            }
            //Grab the next character
            fileCharacter = fgetc(fileptr);
            continue;
        }

        /*
         * Grab a valid token from file then print it
         * Pass file and character as reference so they are updated
         */
        newToken = FADriver(fileptr, fileCharacter, lineNumber);
        cout << left << setw(PRINTING_WIDTH) << tokenType(newToken.tokenID) << setw(PRINTING_WIDTH) << newToken.tokenInstance;
        if (tokenType(newToken.tokenID) != "EOFtk")
            cout << setw(PRINTING_WIDTH) << newToken.lineNumber << endl;

    } while (tokenType(newToken.tokenID) != "EOFtk");
}