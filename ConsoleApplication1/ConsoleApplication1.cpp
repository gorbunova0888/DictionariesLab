/************************************
* Автор: Горбунова Настя            *
* Задание: Строки, векторы и словари*
* Вариант: 5                        *
************************************/

#include <iostream>
#include <string>
#include <vector>
#include <map>
using namespace std;

int main() {
  /****
  * A *
  ****/
  int spaceCount = 0;
  string userString;
  cout << "Enter the string: ";
  getline(cin, userString);

  for (int symbolIndex = 0; symbolIndex < userString.size(); ++symbolIndex) {
    if (userString[symbolIndex] == ' ') {
      spaceCount++;
    }
  }
  cout << "Answer: " << spaceCount << "\n\n";

  /****
  * B *
  ****/
  vector<int> userVector, uniqueVector;
  int elementCount, tempElement;
  bool isFound = false;

  cout << "Enter the number of elements: ";
  cin >> elementCount;

  for (int rowIndex = 0; rowIndex < elementCount; ++rowIndex) {
    cin >> tempElement;
    userVector.push_back(tempElement);
  }

  for (int rowIndex = 0; rowIndex < userVector.size(); ++rowIndex) {
    isFound = false;
    for (int uniqueIndex = 0; uniqueIndex < uniqueVector.size(); ++uniqueIndex) {
      if (userVector[rowIndex] == uniqueVector[uniqueIndex]) {
        isFound = true;
        break;;
      }
    }
    if (!isFound) {
      uniqueVector.push_back(userVector[rowIndex]);
    }
  }

  cout << "Answer: ";
  for (int rowIndex = 0; rowIndex < uniqueVector.size(); ++rowIndex) {
    cout << uniqueVector[rowIndex] << " ";
  }
  cout << "\n\n";

  /****
  * C *
  ****/
  map<string, int> userMap;
  int dictionaryCount;
  string keyMap;
  int valueMap;
  string bestKey = "";
  int bestValue = -1001;

  cout << "Enter n: ";
  cin >> dictionaryCount;

  for (int rowIndex = 0; rowIndex < dictionaryCount; ++rowIndex) {
    cin >> keyMap >> valueMap;
    userMap[keyMap] = valueMap;
  }

  for (const auto& couplesElement : userMap) {
    if (couplesElement.second > bestValue) {
      bestValue = couplesElement.second;
      bestKey = couplesElement.first;
    }
  }

  cout << "Answer: " << bestKey << " " << bestValue << "\n\n";

  /****
  * D *
  ****/
  vector <map<string, string>> userRecords;
  int recordCount;
  string subjectInput, topicInput;

  cout << "Enter n: ";
  cin >> recordCount;
  cin.ignore();

  for (int rowIndex = 0; rowIndex < recordCount; ++rowIndex) {
    getline(cin, subjectInput);
    getline(cin, topicInput);
    userRecords.push_back({ { "subject", subjectInput },{ "topic", topicInput } });
  }

  vector<string> subjectOrder;
  bool isFoundSubject = false;
  for (int recordIndex = 0; recordIndex < userRecords.size(); ++recordIndex) {
    isFoundSubject = false;
    for (int orderIndex = 0; orderIndex < subjectOrder.size(); ++orderIndex) {
      if (subjectOrder[orderIndex] == userRecords[recordIndex].at("subject")) {
        isFoundSubject = true;
        break;
      }
    }
    if (!isFoundSubject) {
      subjectOrder.push_back(userRecords[recordIndex].at("subject"));
    }
  }

  cout << "Answer:\n";
  bool isFirst = true;
  for (int subjectIndex = 0; subjectIndex < subjectOrder.size(); ++subjectIndex) {
    isFirst = true;
    cout << subjectOrder[subjectIndex] << ": ";
    for (int recordIndex = 0; recordIndex < userRecords.size(); ++recordIndex) {
      if (userRecords[recordIndex].at("subject") == subjectOrder[subjectIndex]) {
        if (!isFirst) {
          cout << ", ";
        }
        cout << userRecords[recordIndex].at("topic");
        isFirst = false;
      }
    }
    cout << "\n";
  }
}