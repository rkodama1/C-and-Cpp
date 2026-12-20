#include <iostream> 

using namespace std;


struct RouteNode {                    //Route Node for singly linked list.
    int checkpointID;
    string checkpointName;
    double distanceMeters;
    bool isPriority;
    RouteNode* next;
};


struct HistoryNode {                     //History Node for doubly linked list.
    int checkpointID;
    string checkpointName;
    string taskStatus;
    bool requiresInspection;
    HistoryNode* next;
    HistoryNode* prev;
};


RouteNode* createRouteNode(int id, string name, double distance, bool isPriority) {                //creating a Route Node.
    RouteNode* newRouteNode = new RouteNode;

    newRouteNode->checkpointID = id;
    newRouteNode->checkpointName = name;
    newRouteNode->distanceMeters = distance;
    newRouteNode->isPriority = isPriority;

    newRouteNode->next = NULL;

    return newRouteNode;
};


HistoryNode* createHistoryNode(int id, string name, string status, bool requiresInspection) {     //Creating a History Node.
    HistoryNode* newHistoryNode = new HistoryNode;

    newHistoryNode->checkpointID = id;
    newHistoryNode->checkpointName = name;
    newHistoryNode->taskStatus = status;
    newHistoryNode->requiresInspection = requiresInspection;

    newHistoryNode->next = NULL;
    newHistoryNode->prev = NULL;

    return newHistoryNode;
}


void addRouteNode(RouteNode*& head, int id, string name, double distance, bool isPriority) {       //adding a Route Node
    RouteNode* newRouteNode = createRouteNode(id, name, distance, isPriority);

    if(head == NULL) {
        head = newRouteNode;
    } else {
        RouteNode* tempPoint = head;

        while(tempPoint->next != NULL) {
            tempPoint = tempPoint->next;
        }
    
        tempPoint->next = newRouteNode;
    }
}


void addHistoryNode(HistoryNode*& head, HistoryNode*& tail, int id, string name, string status, bool requiresInspection) {    //adding a History Node
    HistoryNode* newHistoryNode = createHistoryNode(id, name, status, requiresInspection);
    HistoryNode* tempPoint = head;

    if(head == NULL) {
        head = newHistoryNode;
        tail = newHistoryNode;
    } else {
        while(tempPoint->next != NULL) {
            tempPoint = tempPoint->next;
        }

        tempPoint->next = newHistoryNode;
        tail = newHistoryNode;
        newHistoryNode->prev = tempPoint;
        newHistoryNode->next = NULL;
    }
}


void removeRouteNode(RouteNode*& head, int id) {                 //removing a Route Node.
    RouteNode* tempPoint = head;
    RouteNode* prevPoint = NULL;

    while(tempPoint->checkpointID != id) {
        prevPoint = tempPoint;
        tempPoint = tempPoint->next;
    }

    if(head->checkpointID == id) {
        head = head->next;
        delete tempPoint;
    } else if(tempPoint->next != NULL) {
        prevPoint->next = tempPoint->next;
        delete tempPoint;
    } else if(tempPoint->next == NULL) {
        prevPoint->next = tempPoint->next;
        delete tempPoint;
    }
}


void removeHistoryNode(HistoryNode*& head, HistoryNode*& tail, int id) {              //Removing a History Node.
    HistoryNode* tempPoint = head;
    HistoryNode* tempNext = NULL;
    HistoryNode* prevPoint = NULL;

    while(tempPoint->checkpointID != id) {
        prevPoint = tempPoint;
        tempPoint = tempPoint->next;
    }

    tempNext = tempPoint->next;

    if(head->checkpointID == id) {
        head = head->next;
        head->prev = NULL;
        delete tempPoint;
    } else if(tempPoint->next != NULL) {
        prevPoint->next = tempNext;
        tempNext->prev = prevPoint;
        delete tempPoint;
    } else if(tempPoint->next == NULL) {
        tail = tail->prev;
        tail->next = NULL;
        delete tempPoint;
    }
    
}


int countPriority(RouteNode*& head) {                          //Counting the number of priority nodes in the log.
    RouteNode* tempPoint = head;
    int numPriority = 0;

    while(tempPoint != NULL) {
        if(tempPoint->isPriority == 1) {
            numPriority += 1;
        }
        tempPoint = tempPoint->next;
    }

    return numPriority;
}


void printRoute(RouteNode*& head) {                             //Printing the Route Nodes.
    RouteNode* tempPoint = head;
    string priority;
    int numPriority;

    while(tempPoint != NULL) {
        if(tempPoint->isPriority == 1) {
            priority = "Yes";
        } else if(tempPoint->isPriority == 0){
            priority = "No";
        }

        cout << "Checkpoint " << tempPoint->checkpointID << " (" << tempPoint->checkpointName << ", " << tempPoint->distanceMeters 
                << " m, Priority: " << priority << ") -> ";
        tempPoint = tempPoint->next;
    }
    cout << "NULL\n";

    numPriority = countPriority(head);

    if(numPriority >= 1) {
        cout << "WARNING: Priority checkpoints detected in route. \n\n";
    }
}


void printHistoryForward(HistoryNode* head) {                         //Printing the History Nodes from head to tail.
    HistoryNode* tempPoint = head;
    string inspection;
    int numInspection;

    while(tempPoint != NULL) {
        if(tempPoint->requiresInspection == 1) {
            inspection = "Yes";
        } else if(tempPoint->requiresInspection == 0){
            inspection = "No";
        }

        cout << "[" << tempPoint->checkpointID << " | " << tempPoint->checkpointName << " | " << tempPoint->taskStatus 
                << " | Inspection: " << inspection << "] <-> ";
        tempPoint = tempPoint->next;
    }
    cout << "NULL\n";
}


void printHistoryBackward(HistoryNode* tail) {                        //Printing the History Nodes from tail to head.
    HistoryNode* tempPoint = tail;
    string inspection;
    int numInspection;

    while(tempPoint != NULL) {
        if(tempPoint->requiresInspection == 1) {
            inspection = "Yes";
        } else if(tempPoint->requiresInspection == 0){
            inspection = "No";
        }

        cout << "[" << tempPoint->checkpointID << " | " << tempPoint->checkpointName << " | " << tempPoint->taskStatus << " | Inspection: " <<
                inspection << "] <-> ";
        tempPoint = tempPoint->prev;
    }
    cout << "NULL\n";
}


int main() {
    RouteNode* head = NULL;                        //Route Node variables.
    int id;
    string name;
    double distance;
    bool isPriority;
    int removeCheckpoint;

    HistoryNode* head2 = NULL;                       //History Node variables.
    HistoryNode* tail = NULL;
    int id2;
    string name2;
    string status;
    bool requiresInspection;

    cout << "Enter checkpoint values here:\n";          //prompting for values for Route Node.
    for(int i = 0; i < 4; i++) {
        cout << "Enter Checkpoint ID: ";
        cin >> id;
        cout << "Enter Checkpoint Name: ";
        cin >> name;
        cout << "Enter Distance(Meters): ";
        cin >> distance;
        cout << "Enter Priority: ";
        cin >> isPriority;
        cout << "\n";

        addRouteNode(head, id, name, distance, isPriority);
    }

    cout << "Please provide the ID of the checkpoint to be removed: ";      //prompting for removal for Route Nodes.
    cin >> removeCheckpoint;
    cout << "\n";

    cout << "Original:\n";                                                  //printing outputs for Route Nodes.
    printRoute(head);

    removeRouteNode(head, removeCheckpoint);

    cout << "Removed " << removeCheckpoint << ":\n";
    printRoute(head);

    cout << "Enter checkpoint values here:\n";                              //prompting for input values for History Nodes.
    for(int i = 0; i < 4; i++) {
        cout << "Enter Checkpoint ID: ";
        cin >> id2;
        cout << "Enter Checkpoint Name: ";
        cin >> name2;
        cout << "Status: ";
        cin >> status;
        cout << "Requires Inspection: ";
        cin >> requiresInspection;
        cout << "\n";

        addHistoryNode(head2, tail, id2, name2, status, requiresInspection);
    }

    cout << "Please provide the ID of the checkpoint to be removed: ";           //prompting for removal for History Nodes.
    cin >> removeCheckpoint;
    cout << "\n";

    cout << "Original(Forward):\n";                                               //printing outputs for History Nodes.
    printHistoryForward(head2);
    cout << "Original(Backward):\n";
    printHistoryBackward(tail);

    removeHistoryNode(head2, tail, removeCheckpoint);

    cout << "Removed " << removeCheckpoint << "(Forward):\n";
    printHistoryForward(head2);
    cout << "Removed " << removeCheckpoint << "(Backward):\n";
    printHistoryBackward(tail);
 
}
