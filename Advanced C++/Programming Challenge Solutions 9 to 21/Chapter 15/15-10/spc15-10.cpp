// Chapter 15, Programming Challenge 10: File Double Spacer

// This program implements an object-oriented file filter.
// Different types of file filters can be obtained
// By providing different overrides of the transform()
// Member function.
// This program implements a file double-spacer.

#include <iostream>
#include <fstream>
#include <string>
#include <cctype>
using namespace std;

class Filter
{
public:
    // Needs to make doFilter virtual
    virtual void doFilter(fstream &in, fstream &out);
protected:
    virtual char transform(char ch) = 0;
};

//*********************************
//            doFilter            *
// Performs actual filtering      *
//*********************************
void Filter::doFilter(fstream &in, fstream &out)
{
    char ch = in.get();
    while (!in.eof())
    {
        out.put(transform(ch));
        ch = in.get();
    }
}


// Double spacer subclass filter      
// Needs to override doFilter 
class DoubleSpaceFilter: public Filter
{
protected:
    char transform(char ch)
    {        
       return ch;
    } 
public:
       void doFilter(fstream &in, fstream &out);            
};

//***************************************
//          DoubleSpace::doFilter.      *
// Overridden  filtering   function     *
//***************************************
void DoubleSpaceFilter::doFilter(fstream &in, fstream &out)
{
    char ch = in.get();
    while (!in.eof())
    {
        if (ch == '\n') 
        {
           out.put('\n'); out.put('\n');
        }
        else
           out.put(transform(ch));
        ch = in.get();
    }
}

void printFile(fstream &); // Prototype

int main( )
{
    // Explain the program
    cout << "This program creates an double space version of a file of text." << endl;
    cout << "Enter name of input file (input.txt): ";
    string inFileName;
    cin >> inFileName;
    fstream inputFile(inFileName.data(), ios::in);
    if (!inputFile)
    {
        cout << "The file " << inFileName << " cannot be opened." << endl;
        exit(EXIT_FAILURE);
    }

    // Echo the input file
    cout << "\nOriginal file is: " << endl;

    printFile(inputFile);
    cout << endl;

    cout << "Enter name of output file (output.txt): ";
    string outFileName;
    cin >> outFileName;
    fstream outputFile(outFileName.data(), ios::out);
    if (!outputFile)
    {
        cout << "The file " << outFileName << " cannot be opened." << endl;
        exit(EXIT_FAILURE);
    }
    
    // Process 
    DoubleSpaceFilter dbFilter;
    dbFilter.doFilter(inputFile, outputFile);

    // Close output file and reopen for  reading so we can  print
    outputFile.close();
    outputFile.open(outFileName.data(), ios::in);
    cout << "\nFiltered file is: " << endl;
    printFile(outputFile);

    // Close all files
    inputFile.close();
    outputFile.close();
    return 0;    
}
    
//********************
//    printFile.     *
// Print file        *
//********************
void printFile(fstream &file)
{
   // Start at beginning of file
   file.clear(); 
   file.seekg(0, ios::beg);

   // Print the file contents
   char ch = file.get();
   while (!file.eof())
   {
      cout << ch;
      ch = file.get();
   }
   
   // Go back to beginning of file for further processing
   file.clear();
   file.seekg(0, ios::beg);
}