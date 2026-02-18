/************************
* Автор: Долинин Н.К.   *  
* Название: Вариант 5   *
*************************/

#include <iostream>
#include <fstream>
#include <map>
using namespace std;

char toLower(char ch) {
  if (ch >= 'A' && ch <= 'Z') {
    return ch - ('A' - 'a');
  }
  return ch;
}

bool isLetter(char ch) {
  return (ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z');
}

int main() {
  char ch, prevChar;
  string pair;
  int additionalUnitOfRepetitions;
  map<char, int> repetitions;
  map<string, int> pairRepetitions;
  
  additionalUnitOfRepetitions = 1;
  pair = "";
  prevChar = '\0';
    
  ifstream file("/Users/inkoromi21/Desktop/code_project/code 2 /laba/laba/file.txt");
    
  if (!file.is_open()) {
    cout << "Не удалось открыть файл" << endl;
    return 1;
  }
    
  while (file.get(ch)) {
    if (isLetter(ch)) {
      ch = toLower(ch);
            
      ++repetitions[ch];
            
    if (prevChar != '\0') {
        
      pair = "";
      pair += prevChar;
      pair += ch;
        
      ++pairRepetitions[pair];
    }
        
    prevChar = ch;
        
    } else {
      prevChar = '\0';
    }
  }
    
  for (const auto& pair : repetitions) {
    if (pair.second > additionalUnitOfRepetitions) {
      cout << "Символ '" << pair.first << "' встречается " << pair.second - additionalUnitOfRepetitions << " раз(а)." << endl;
    }
  }
    
  cout << endl;

  for (const auto& pair : pairRepetitions) {
    if (pair.second > additionalUnitOfRepetitions) {
      cout << "Пара '" << pair.first << "' встречается " << pair.second - additionalUnitOfRepetitions << " раз(а)." << endl;
    }
  }
    
  return 0;
}
