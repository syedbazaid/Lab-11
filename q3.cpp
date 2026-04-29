//#include <iostream>
//#include <fstream>
//#include<string>
//using namespace std;
//
//int main()
//{
//    char ch;              // for character reading
//    string data2;         // for word reading
//    string line;          // for line reading
//
//    int charCount = 0;
//    int wordCount = 0;
//    int lineCount = 0;
//
//    ifstream indata;
//
//    indata.open("Bazaid.txt");
//
//    // Character by character reading
//    // get() reads ONE character at a time
//    while (indata.get(ch))
//    {
//        cout << ch;
//        charCount++;
//    }
//
//    cout << "\nNumber of characters: " << charCount << endl;
//
//
//    indata.clear();       // reset file
//    indata.seekg(0);      // move pointer to start
//
//    cout << endl;
//
//    // Word by word reading
//    // >> operator 
//    while (indata >> data2)
//    {
//        cout << data2 << endl;
//        wordCount++;
//    }
//
//    cout << "Number of words: " << wordCount << endl;
//
//    // reset again for next reading
//    indata.clear();
//    indata.seekg(0);
//
//    cout << endl;
//
//    // Line by line reading
//    // getline() 
//    while (getline(indata, line))
//    {
//        cout << line << endl;
//        lineCount++;
//    }
//
//    // Close file
//    indata.close();
//
//    cout << "Number of lines: " << lineCount << endl;
//
//    return 0;
//}
//
