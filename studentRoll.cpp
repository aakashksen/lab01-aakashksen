#include <string>
#include "studentRoll.h"
using namespace std;
// Aakash Senthilnathan, Perm A2X7H59
StudentRoll::StudentRoll() {
  head = tail = NULL;
}

void StudentRoll::insertAtTail(const Student &s) {
  // STUB
  Node* sNode = new Node;
  sNode->s = new Student(s);
  sNode->next = NULL;

  if(head == NULL){
    head = sNode;
    tail = sNode;
  }
  else{
    tail->next = sNode;
    tail = sNode;
  }

}

std::string StudentRoll::toString() const {
  string resp = "[";
  Node* curr = head;
  while(curr != nullptr){
    resp += curr->s->toString();
    curr = curr->next;

    if(curr != nullptr){
      resp += ",";
    }
    else{
      resp += "]";
    }
  }
  if(resp == "["){
    return resp + "]";
  }
  return resp;
}

StudentRoll::StudentRoll(const StudentRoll &orig) {
  // STUB
  head = tail = nullptr;
  Node* curr = orig.head;
  while(curr != nullptr){
    insertAtTail(*(curr->s));
    curr = curr->next;
  }

}

StudentRoll::~StudentRoll() {
  Node *curr = head;

  while (curr != nullptr) {
    Node *nextS = curr->next;
    delete curr->s;    
    delete curr;      
    curr = nextS;
  }

  head = nullptr;
  tail = nullptr;
}

StudentRoll & StudentRoll::operator =(const StudentRoll &right ) {
  // The next two lines are standard, and you should keep them.
  // They avoid problems with self-assignment where you might free up 
  // memory before you copy from it.  (e.g. x = x)

  if (&right == this) 
    return (*this);

  // TODO... Here is where there is code missing that you need to 
  // fill in...
  Node* curr = head;
  while(curr != nullptr){
    Node* nextS = curr->next;
    delete curr->s;
    delete curr;
    curr = nextS;
  } 

  head = tail = nullptr;
  curr = right.head; 
  while (curr != nullptr){ 
    insertAtTail(*(curr->s)); 
    curr = curr->next; 
  }


  // KEEP THE CODE BELOW THIS LINE
  // Overloaded = should end with this line, despite what the textbook says.
  return (*this); 
  
}





