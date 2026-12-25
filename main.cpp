#include <iostream>
#include <unordered_map>
#include <string>

using namespace std;

int main(){
    unordered_map<string, string> kv_map;
    cout<<"Enter command"<<endl;
    string command;

    while(cin >> command){

        if(command == "EXIT") break;

        if(command == "SET"){
            string key, value;
            cin>>key>>value;

            kv_map[key] = value;
            cout<<"OK"<<endl;
        }

        else if(command == "GET"){
            string key;
            cin>>key;

            auto it = kv_map.find(key);

            if(it != kv_map.end())
                cout<<it->second<<endl;
            else
                cout<<"Not found"<<endl;
        }

        else if(command == "DEL"){
            string key;
            cin>>key;

            if(kv_map.erase(key)>0)
                cout<<"OK"<<endl;
            else
                cout<<"Not found"<<endl;
        }
    }

    cout<<"Goodbye!"<<endl;

    return 0;
}