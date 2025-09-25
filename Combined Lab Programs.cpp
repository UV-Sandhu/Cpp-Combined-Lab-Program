// Combined Lab Programs
// This file contains the contents of all lab .cpp files in this folder, concatenated for reference or review.
// Each section is separated by a comment with the original filename.

// ========== lab1.cpp ==========
#include <iostream>

using namespace std;

class MusicStorage{
    private:
    string songName;
    int likes;

    public:
    MusicStorage(){songName=""; likes=0;}

    void setSongName(string name){songName=name;}
    void incrementLikes(){likes+=1;}
    void decrementLikes(){likes-=1;}

    string getSongName(){return songName;}
    int getLikes(){return likes;}
};

// int main(){
//     MusicStorage player;

//     player.setSongName("Ocean Eyes");

//     for (int i = 0; i<=100; i++){
//         player.incrementLikes();
//     }

//     for (int i = 0; i<=24; i++){
//         player.decrementLikes();
//     }

//     cout << "Song Name -> " << player.getSongName() << endl;
//     cout << "Song Likes -> " << player.getLikes() << endl;
// }

// ========== lab2.cpp ==========
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class MusicStorage{
    private:
    vector<string> artists;
    vector<string> songs;
    vector<vector<int>> main;

    template <class T>
    int existAt(vector<T>& vec, T value){
        for (int i = 0; i<vec.size(); i++){
            if (vec[i]==value){
                return i;
            }
        }
        return -1;
    }
    public:
    
    void addSong(string& songName, string& artistName, int likes=0, bool fav=false){
        if(existAt(songs, songName) != -1){cout << "SONG ALREADY IN SYSTEM";}
        else{
            songs.push_back(songName);
            int artist_at = existAt(artists,artistName);
            if (artist_at == -1){artists.push_back(artistName);artist_at=artists.size()-1;}
            main.push_back({(int)(songs.size()-1), artist_at, likes, fav});
            cout << "SONG SUCCESSFULLY ADDED!!!" << endl;
        }

    }

    void displayAll(){
        for (int i=0; i<main.size(); i++){
            cout << songs[main[i][0]] << " - BY - " << artists[main[i][1]] << ", Likes: " << main[i][2] << endl;
        }
    }
};

void printMenu(){
    cout << "+=======================================+" << endl;
    cout << "|                  MENU                 |" << endl;
    cout << "+=======================================+" << endl;
    cout << "| [ 1 ] Add a song.                     |" << endl;
    cout << "| [ 2 ] Display All.                    |" << endl;
    cout << "+=======================================+" << endl;
}
void clearInput(){cin.ignore(1000, '\n');}

// int main(){
//     MusicStorage UVibe;
//     char operation;
//     while (true)
//     {
//         cout << endl;
//         printMenu();
//         cout << endl;
//         cout << "Enter Operation: ";
//         cin >> operation;
//         clearInput();
        
//         switch (operation)
//         {
//         case '1':{
//             string songName, artistName;
//             cout << "Enter the SONG name: ";
//             getline(cin, songName);
//             cout << "Enter the ARTIST name: ";
//             getline(cin, artistName);
//             UVibe.addSong(songName, artistName);
//             break;
//         }
        
//         case '2':{UVibe.displayAll();break;}
//         default:cout<<"ENTER VALID OPERATION";break;
//         }
//     }
// }

// ========== lab3.cpp ==========
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class MusicStorage{
    private:
    vector<string> artists;
    vector<string> songs;
    vector<vector<int>> main;

    template <class T>
    int existAt(vector<T>& vec, T value){
        for (int i = 0; i<vec.size(); i++){
            if (vec[i]==value){
                return i;
            }
        }
        return -1;
    }

    friend void displayAll(MusicStorage& obj);
    
    public:
    
    void addSong(string& songName, string& artistName, int likes=0, bool fav=false){
        int song_at = existAt(songs, songName); 
        int artist_at = existAt(artists,artistName);
        if((song_at != -1) && (artist_at != -1)) {cout << "< SONG ALREADY IN SYSTEM >" << endl;}
        else{
            songs.push_back(songName);
            if (artist_at == -1){artists.push_back(artistName);artist_at=artists.size()-1;}
            main.push_back({(int)(songs.size()-1), artist_at, likes, fav});
            cout << "< SONG SUCCESSFULLY ADDED!!! >" << endl;
        }
    }

};

void displayAll(MusicStorage& obj){
    if (!obj.main.empty()){
        for (int i=0; i<obj.main.size(); i++){
            cout << i << ". " << obj.songs[obj.main[i][0]] << " - BY - " << obj.artists[obj.main[i][1]] << ", Likes: " << obj.main[i][2] << endl;
        }
    }
    else{cout << "< NO SONGS IN SYSTEM >" << endl;}
}

void printMenu(){
    cout << "+=======================================+" << endl;
    cout << "|                  MENU                 |" << endl;
    cout << "+=======================================+" << endl;
    cout << "| [ 1 ] Add a song.                     |" << endl;
    cout << "| [ 2 ] Display All.                    |" << endl;
    cout << "+=======================================+" << endl;
}
void clearInput(){cin.ignore(1000, '\n');}

// int main(){
//     MusicStorage UVibe;
//     char operation;
//     while (true)
//     {
//         cout << endl;
//         printMenu();
//         cout << endl;
//         cout << "Enter Operation: ";
//         cin >> operation;
//         clearInput();
        
//         switch (operation)
//         {
//         case '1':{
//             string songName, artistName;
//             cout << "Enter the SONG name: ";
//             getline(cin, songName);
//             cout << "Enter the ARTIST name: ";
//             getline(cin, artistName);
//             UVibe.addSong(songName, artistName);
//             break;
//         }
        
//         case '2':{displayAll(UVibe);break;}
//         default:cout<<"ENTER VALID OPERATION";break;
//         }
//     }
// }

// ========== Lab4.cpp ==========
#include <iostream>
#include <vector>
#include <string>
using namespace std;

string lower(string str);

class MusicStorage{
    private:
    vector<string> artists;
    vector<string> songs;
    vector<vector<int>> main; // [[songs_idx, artist_idx, likes, fav], ...]

    template <class T>
    int existAt(vector<T>& vec, T value){
        for (int i = 0; i<vec.size(); i++){
            if (vec[i]==value){
                return i;
            }
        }
        return -1;
    }

    friend void displayAll(MusicStorage& obj);
    
    public:
    MusicStorage(){
        artists = {
            "olivia rodrigo", "siiickbrain", "red leather", "sam short", "natalie jane", "karan aujla", 
            "jax jones", "1nonly", "ari abdul", "citizen", "josie edwards", 
            "aitch", "benson boone", "bloodpop®", "lana del rey", "zodivk", 
            "chris grey", "awich", "tommy richman", "presley regier", 
            "logan paul", "anya nami"
        };
        songs = {
            "vampire", "dopamine", "sins", "earthgirl", "fallin", "gabhru", 
            "stereo", "sky", "taste", "hanging on by a thread", "good girls", 
            "luv", "mystical magical", "paint the town blue", 
            "diet mountain dew", "ты беги", "let the world burn", 
            "asian state of mind", "devil is a lie", "questions", 
            "going broke", "so american", "unsubstantial"
        };
        main = {
            {0,0}, {1,1}, {2,2}, {3,3}, {4,4}, {5,5}, {6,6}, {7,7}, {8,8}, {9,9},
            {10,10}, {11,11}, {12,12}, {13,13}, {14,14}, {15,15}, {16,16}, {17,17},
            {18,18}, {19,19}, {20,20}, {21,0}, {22,21}
        };
    }

    MusicStorage(vector<string> artists, vector<string> songs, vector<vector<int>> main){
        this->main = main;
        this->songs = songs;
        this->artists = artists;
    }

     MusicStorage(const MusicStorage& other) {
        this->artists = other.artists;
        this->songs = other.songs;
        this->main = other.main;
    }
    
    void addSong(string& songName, string& artistName){
        int song_at = existAt(songs, songName); 
        int artist_at = existAt(artists,artistName);
        if((song_at != -1) && (artist_at != -1)) {cout << "< SONG ALREADY IN SYSTEM >" << endl;}
        else{
            songs.push_back(songName);
            if (artist_at == -1){artists.push_back(artistName);artist_at=artists.size()-1;}
            main.push_back({(int)(songs.size()-1), artist_at});
            cout << "< SONG SUCCESSFULLY ADDED!!! >" << endl;
        }
    }

    void deleteSong(string& songName, string& artistName){
        for(int i = 0; i<main.size(); i++){
            if ((songs[main[i][0]]==songName) && (artists[main[i][1]]==artistName)){
                songs.erase(songs.begin()+(main[i][0]));    
                main.erase(main.begin()+i);
                cout << "< SONG SUCCESSFULLY REMOVED!!! >" << endl;
                return;
            }
            else{}
        }
        cout << "< NO SONG FOUND IN LIBRARY >" << endl;
    }

    void search(){
        char search;
        string songName = "";
        string artistName = "";

        while (true){
            cout << "Enter SONG Name: ";
            getline(cin, songName);
            cout << "Enter ARTIST name: ";
            getline(cin, artistName);

            if ((songName == "") && (artistName == "")){cout << "< PLEASE ENTER A VALID RESPONSE TO ATLEAST ONE FIELD >\n\n";}
            else{break;}
        }

        songName = lower(songName);
        artistName = lower(artistName);
        
        int count = 0;
        if ((songName != "") && (artistName != "")){
            for (vector<int> i: main){
                if ((songName==songs[i[0]]) && (artistName==artists[i[1]])){
                    count++;
                    cout << "SONG: " << songs[i[0]] << endl;
                    cout << "ARTIST: " << artists[i[1]] << endl;
                    break;
                }
            }
        }

        else {
            for (vector<int> i : main) {
                if ((songName == songs[i[0]]) || (artistName == artists[i[1]])) {
                    count++;
                    cout << "< " << count << " >" << endl;
                    cout << "SONG: " << songs[i[0]] << endl
                        << "ARTIST: " << artists[i[1]] << endl << endl;
                }
            }
        }

        if (count == 0) {
            cout << "< NO SONG FOUND IN LIBRARY >" << endl;
        }
    }

};

void displayAll(MusicStorage& obj){
    if (!obj.main.empty()){
        for (int i=0; i<obj.main.size(); i++){
            cout << i+1 << ". " << obj.songs[obj.main[i][0]] << " - BY - " << obj.artists[obj.main[i][1]] << endl;
        }
    }
    else{cout << "< NO SONGS IN SYSTEM >" << endl;}
}

void printMenu(){
    cout << "+=======================================+" << endl;
    cout << "|                  MENU                 |" << endl;
    cout << "+=======================================+" << endl;
    cout << "| [ 1 ] Add a song.                     |" << endl;
    cout << "| [ 2 ] Remove a song.                  |" << endl;
    cout << "| [ 3 ] Display All.                    |" << endl;
    cout << "| [ 4 ] Search.                         |" << endl;
    cout << "| [ 5 ] Exit.                           |" << endl;
    cout << "+=======================================+" << endl;
}

string lower(string str){
    string tmp = "";
    for (int i = 0; i<str.size(); i++){
        if (((int)str[i] > 64) && ((int)str[i] < 91)){
            tmp+= char(((int)str[i]) + 32);
        }
        else{tmp+=str[i];}
    }
    return tmp;
}

void clearInput(){cin.ignore(1000, '\n');}

// int main(){
//     MusicStorage UVibe;

//     // 1. Default constructor
//     cout << "=== Default Constructor ===" << endl;
//     MusicStorage Obj1;
//     displayAll(Obj1);

//     // 2. Parameterized constructor
//     cout << "\n=== Parameterized Constructor ===" << endl;
//     vector<string> sampleArtists = {"artist a", "artist b"};
//     vector<string> sampleSongs = {"song 1", "song 2"};
//     vector<vector<int>> sampleMain = {{0,0}, {1,1}};
//     MusicStorage Obj2(sampleArtists, sampleSongs, sampleMain);
//     displayAll(Obj2);

//     // 3. Copy constructor
//     cout << "\n=== Copy Constructor ===" << endl;
//     MusicStorage Obj3(Obj2);
//     displayAll(Obj3);
//     char operation;

//     while (true)
//     {
//         cout << endl;
//         printMenu();
//         cout << endl;
//         cout << "Enter Operation: ";
//         cin >> operation;
//         clearInput();
        
//         switch (operation){
//         case '1': {
//             string songName, artistName;
//             cout << "Enter the SONG name: ";
//             getline(cin, songName);
//             cout << "Enter the ARTIST name: ";
//             getline(cin, artistName);

//             songName = lower(songName);
//             artistName = lower(artistName);
//             UVibe.addSong(songName, artistName);
//             break;
//         }
        
//         case '2': {
//             string songName, artistName;
//             cout << "Enter the SONG name: ";
//             getline(cin, songName);
//             cout << "Enter the ARTIST name: ";
//             getline(cin, artistName);

//             songName = lower(songName);
//             artistName = lower(artistName);
//             UVibe.deleteSong(songName, artistName);
//             break;
//         }

//         case '3': {
//             displayAll(UVibe);break;
//         }

//         case '4':{
//             UVibe.search();break;
//         }

//         case '5': {cout << "< EXITED >" << endl;return 0;}
//         default:{cout<<"< ENTER VALID OPERATION >";break;}
//         }
//     }
// }

// ========== lab5.cpp ==========
#include <iostream>
#include <vector>
#include <string>
using namespace std;


void clearInputStream() {
    cin.clear();
    cin.ignore(10000, '\n');
}


class Item {
private:
    string title;
    string type;
    float price;
    bool isAvailable;

    static int totalItems;

public:
    Item(string t, string ty, float p) {
    title = t;
    type = ty;
    price = p;
    isAvailable = true;
    totalItems++;
    }

    string getTitle() const { return title; }
    string getType() const { return type; }
    float getPrice() const { return price; }
    bool getAvailability() const { return isAvailable; }
    void setAvailability(bool status) { isAvailable = status; }

    static int getTotalItems() { return totalItems; }
};

int Item::totalItems = 0;


class Customer {
private:
    string name;
    int id;

    static int totalCustomers;
    static int nextId;

public:
    Customer(string n) : name(n) {
        id = ++nextId;
        totalCustomers++;
    }

    string getName() const { return name; }
    int getId() const { return id; }

    static int getTotalCustomers() { return totalCustomers; }
};

int Customer::totalCustomers = 0;
int Customer::nextId = 0;


class Shop {
private:
    vector<Customer> customers;
    vector<Item> inventory;

    static float totalSales;

public:
    void addItem(const Item& item) {
        inventory.push_back(item);
    }

    void listInventory() const {
        cout << "\n--- Inventory ---\n";
        if (inventory.empty()) {
            cout << "No items in inventory.\n";
            return;
        }
        for (size_t i = 0; i < inventory.size(); i++) {
            cout << i + 1 << ". " << inventory[i].getTitle()
                 << " (" << inventory[i].getType() << ") - $"
                 << inventory[i].getPrice()
                 << " - " << (inventory[i].getAvailability() ? "Available" : "Sold") << "\n";
        }
    }

    void addCustomer(const Customer& customer) {
        customers.push_back(customer);
    }

    void listCustomers() const {
        cout << "\n--- Customers ---\n";
        if (customers.empty()) {
            cout << "No customers yet.\n";
            return;
        }
        for (const auto& cust : customers) {
            cout << "ID: " << cust.getId() << " | Name: " << cust.getName() << "\n";
        }
    }

    void sellItem(int itemIndex, int customerId) {
        if (itemIndex < 1 || itemIndex > (int)inventory.size()) {
            cout << "Invalid item number.\n";
            return;
        }

        Item& item = inventory[itemIndex - 1];
        if (!item.getAvailability()) {
            cout << "Item already sold.\n";
            return;
        }

        bool customerExists = false;
        for (const auto& cust : customers) {
            if (cust.getId() == customerId) {
                customerExists = true;
                break;
            }
        }

        if (!customerExists) {
            cout << "Customer ID not found.\n";
            return;
        }

        item.setAvailability(false);
        totalSales += item.getPrice();
        cout << "Customer ID " << customerId << " bought " << item.getTitle() << " for $" << item.getPrice() << "\n";
    }

    static void displayShopStats() {
        cout << "\n--- Shop Stats ---\n";
        cout << "Total Customers: " << Customer::getTotalCustomers() << "\n";
        cout << "Total Items: " << Item::getTotalItems() << "\n";
        cout << "Total Sales: $" << totalSales << "\n";
    }
};

float Shop::totalSales = 0;


// int main() {
//     Shop musicShop;
//     int choice;

//     // Preload inventory
//     musicShop.addItem(Item("Thriller", "Album", 19.99));
//     musicShop.addItem(Item("Abbey Road", "Vinyl", 25.50));
//     musicShop.addItem(Item("Pink Floyd Poster", "Poster", 9.99));

//     do {
//         cout << "\n===== MUSIC SHOP MENU =====\n";
//         cout << "1. Add Customer\n";
//         cout << "2. List Customers\n";
//         cout << "3. List Inventory\n";
//         cout << "4. Sell Item\n";
//         cout << "5. Display Shop Stats\n";
//         cout << "0. Exit\n";
//         cout << "Enter your choice: ";

//         if (!(cin >> choice)) {
//             cout << "Invalid input. Please enter a number.\n";
//             clearInputStream();
//             continue;
//         }
//         clearInputStream();

//         switch (choice) {
//             case 1: {
//                 string name;
//                 cout << "Enter customer name: ";
//                 getline(cin, name);
//                 musicShop.addCustomer(Customer(name));
//                 cout << "Customer added successfully.\n";
//                 break;
//             }
//             case 2:
//                 musicShop.listCustomers();
//                 break;
//             case 3:
//                 musicShop.listInventory();
//                 break;
//             case 4: {
//                 int itemNo, custId;
//                 musicShop.listInventory();
//                 cout << "Enter item number to sell: ";
//                 if (!(cin >> itemNo)) {
//                     cout << "Invalid input.\n";
//                     clearInputStream();
//                     break;
//                 }
//                 clearInputStream();

//                 cout << "Enter customer ID: ";
//                 if (!(cin >> custId)) {
//                     cout << "Invalid input.\n";
//                     clearInputStream();
//                     break;
//                 }
//                 clearInputStream();

//                 musicShop.sellItem(itemNo, custId);
//                 break;
//             }
//             case 5:
//                 Shop::displayShopStats();
//                 break;
//             case 0:
//                 cout << "Exiting...\n";
//                 break;
//             default:
//                 cout << "Invalid choice! Try again.\n";
//         }
//     } while (choice != 0);

//     return 0;
// }

// ========== lab6.cpp ==========
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class MusicStreamer {
private:
    vector<string> library; // SongID library

    bool songExists(const string& songID) {
        for (const string& song : library) {
            if (song == songID) return true;
        }
        return false;
    }

public:
    MusicStreamer() {
        library = {
            "SONG1", "SONG2", "SONG3", "SONG123", "SONG777",
            "ALBUM45_TRACK1", "ALBUM45_TRACK2", "ALBUM99_TRACK3"
        };
    }

    void stream(const string& songID) {
        if (songExists(songID)) {
            cout << "Playing " << songID << endl;
        } else {
            cout << "Song with ID '" << songID << "' not found in library!" << endl;
        }
    }

    void stream(const vector<string>& playlist) {
        cout << "Streaming playlist with " << playlist.size() << " songs:" << endl;
        for (const string& song : playlist) {
            if (songExists(song)) {
                cout << "   -> Playing " << song << endl;
            } else {
                cout << "   -> '" << song << "' not found in library!" << endl;
            }
        }
    }

    void stream(const string& albumID, int trackNo) {
        string trackID = "ALBUM" + albumID + "_TRACK" + to_string(trackNo);
        if (songExists(trackID)) {
            cout << "Playing " << trackID << endl;
        } else {
            cout << "Track " << trackNo << " from album '" << albumID 
                 << "' not found in library!" << endl;
        }
    }
};

// int main() {
//     MusicStreamer UVibe;
//     int choice;

//     do {
//         cout << "\n===== Music Streaming Menu =====" << endl;
//         cout << "1. Play a single song by ID" << endl;
//         cout << "2. Play a playlist" << endl;
//         cout << "3. Play a track from an album" << endl;
//         cout << "4. Exit" << endl;

//         cout << "Enter your choice: ";
//         cin >> choice;
//         cin.ignore(10000, '\n');
//         if (cin.fail()) {
//             cin.clear();
//         }

//         switch (choice) {
//             case 1: {
//                 string songID;
//                 cout << "Enter Song ID: ";
//                 getline(cin, songID);
//                 UVibe.stream(songID);
//                 break;
//             }
//             case 2: {
//                 int n;
//                 cout << "How many songs in your playlist? ";
//                 cin >> n;
//                 cin.ignore(10000, '\n');
//                 if (cin.fail()) {
//                     cin.clear();
//                     break;
//                 }

//                 vector<string> playlist;
//                 for (int i = 0; i < n; i++) {
//                     string songID;
//                     cout << "Enter Song ID " << i + 1 << ": ";
//                     getline(cin, songID);
//                     playlist.push_back(songID);
//                 }
//                 UVibe.stream(playlist);
//                 break;
//             }
//             case 3: {
//                 string albumID;
//                 int trackNo;
//                 cout << "Enter Album ID: ";
//                 getline(cin, albumID);

//                 cout << "Enter Track Number: ";
//                 cin >> trackNo;
//                 cin.ignore(10000, '\n');
//                 if (cin.fail()) {
//                     cin.clear();
//                     break;
//                 }

//                 UVibe.stream(albumID, trackNo);
//                 break;
//             }
//             case 4:
//                 cout << "Exiting Music Streamer. Goodbye!" << endl;
//                 break;
//             default:
//                 cout << "Invalid choice! Try again." << endl;
//         }

//     } while (choice != 4);

//     return 0;
// }

// ========== lab7.cpp ==========
#include <iostream>
#include <string>
using namespace std;

class Song {
private:
    string name;
    int likes;

public:
    Song() {
        name = "---";
        likes = 0;
    }

    Song(string n, int l = 0) {
        name = n;
        likes = l;
    }

    // Prefix ++
    Song& operator++() {
        likes++;
        return *this;
    }

    // Prefix --
    Song& operator--() {
        if (likes > 0) likes--;
        return *this;
    }

    // Postfix ++
    Song operator++(int) {
        Song temp = *this;
        likes++;
        return temp;
    }

    // Postfix --
    Song operator--(int) {
        Song temp = *this;
        if (likes > 0) likes--;
        return temp;
    }


    string getName() const { return name; }
    int getLikes() const { return likes; }

    void display() const {
        cout << name << " | Likes: " << likes << endl;
    }
};

class Billboard {
private:
    Song songs[10];

public:
    Billboard() {
        string defaults[10] = {
            "Shape of You", "Blinding Lights", "Levitating", "Peaches", "Senorita",
            "Bad Guy", "Perfect", "Stay", "Industry Baby", "Believer"
        };
        for (int i = 0; i < 10; i++) {
            songs[i] = Song(defaults[i]);
        }
    }

    void displaySongs() {
        Song sorted[10];
        for (int i = 0; i < 10; i++) {
            sorted[i] = songs[i];
        }
        for (int i = 0; i < 10; i++) {
            for (int j = i + 1; j < 10; j++) {
                if (sorted[j].getLikes() > sorted[i].getLikes()) {
                    Song temp = sorted[i];
                    sorted[i] = sorted[j];
                    sorted[j] = temp;
                }
            }
        }
        cout << "\n--- Billboard Top 10 ---\n";
        for (int i = 0; i < 10; i++) {
            cout << (i+1) << ". ";
            sorted[i].display();
        }
        cout << "------------------------\n";
    }
    
    void likeSong(int index) {
        if (index >= 0 && index < 10) {
            ++songs[index];
            cout << songs[index].getName() << " got a like\n";
        }
    }

    void dislikeSong(int index) {
        if (index >= 0 && index < 10) {
            --songs[index];
            cout << songs[index].getName() << " got a dislike\n";
        }
    }
};

// int main() {
//     Billboard bb;
//     int choice, songIndex;
//     bool running = true;

//     while (running) {
//         cout << "\n===== Billboard Menu =====";
//         cout << "\n1. Display Songs";
//         cout << "\n2. Like a Song";
//         cout << "\n3. Dislike a Song";
//         cout << "\n4. Exit";
//         cout << "\nEnter your choice: ";
//         cin >> choice;
//         cin.ignore();

//         switch(choice) {
//             case 1:
//                 bb.displaySongs();
//                 break;
//             case 2:
//                 cout << "Enter song number (1-10) to like: ";
//                 cin >> songIndex;
//                 cin.ignore();
//                 bb.likeSong(songIndex-1);
//                 break;
//             case 3:
//                 cout << "Enter song number (1-10) to dislike: ";
//                 cin >> songIndex;
//                 cin.ignore();
//                 bb.dislikeSong(songIndex-1);
//                 break;
//             case 4:
//                 cout << "Exiting Billboard System...\n";
//                 running = false;
//                 break;
//             default:
//                 cout << "Invalid choice. Try again.\n";
//         }
//     }

//     return 0;
// }

// ========== lab8.cpp ==========
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Song {
private:
    string title;
    string artist;
    int duration;   // in seconds

public:
 
    Song() : title(""), artist(""), duration(0) {}
    Song(string t, string a, int d) : title(t), artist(a), duration(d) {}

 
    string getTitle() const { return title; }
    string getArtist() const { return artist; }
    int getDuration() const { return duration; }

 
    bool operator==(const Song &other) const {
        return (title == other.title && artist == other.artist);
    }

 
    void print() const {
        cout << "\"" << title << "\" by " << artist
             << " [" << duration << "s]";
    }
};

class Playlist {
private:
    string name;
    vector<Song> songs;

public:
    Playlist() : name("Untitled") {}
    Playlist(string n) : name(n) {}

    void display() const {
        cout << "Playlist: " << name << endl;
        if (songs.empty()) {
            cout << " (empty)\n";
        } else {
            for (size_t i = 0; i < songs.size(); i++) {
                cout << "  " << (i+1) << ". ";
                songs[i].print();
                cout << "\n";
            }
        }
    }


    friend Playlist operator+(const Playlist &pl, const Song &s) {
        Playlist result = pl;
        bool exists = false;
        for (size_t i = 0; i < result.songs.size(); i++) {
            if (result.songs[i] == s) {
                exists = true;
                break;
            }
        }
        if (!exists) {
            result.songs.push_back(s);
        }
        return result;
    }


    friend Playlist operator+(const Playlist &a, const Playlist &b) {
        Playlist result = a;
        for (size_t i = 0; i < b.songs.size(); i++) {
            bool exists = false;
            for (size_t j = 0; j < result.songs.size(); j++) {
                if (result.songs[j] == b.songs[i]) {
                    exists = true;
                    break;
                }
            }
            if (!exists) {
                result.songs.push_back(b.songs[i]);
            }
        }
        result.name = a.name + " + " + b.name;
        return result;
    }


    friend Playlist operator-(const Playlist &pl, const Song &s) {
        Playlist result;
        result.name = pl.name;
        for (size_t i = 0; i < pl.songs.size(); i++) {
            if (!(pl.songs[i] == s)) {
                result.songs.push_back(pl.songs[i]);
            }
        }
        return result;
    }


    bool operator==(const Playlist &other) const {
        if (songs.size() != other.songs.size())
            return false;
        for (size_t i = 0; i < songs.size(); i++) {
            if (!(songs[i] == other.songs[i]))
                return false;
        }
        return true;
    }
};

// int main() {
//     Playlist p1("Playlist 1");
//     Playlist p2("Playlist 2");
//     Playlist merged("Merged");

//     Song s1("Blinding Lights", "The Weeknd", 200);
//     Song s2("Shape of You", "Ed Sheeran", 240);
//     Song s3("Bad Guy", "Billie Eilish", 210);
//     Song s4("Lose Yourself", "Eminem", 320);

//     int choice;
//     do {
//         cout << "\n=== Music Streaming Service ===\n";
//         cout << "1. Add song to Playlist 1\n";
//         cout << "2. Add song to Playlist 2\n";
//         cout << "3. Display Playlist 1\n";
//         cout << "4. Display Playlist 2\n";
//         cout << "5. Merge Playlist 1 and Playlist 2\n";
//         cout << "6. Display Merged Playlist\n";
//         cout << "7. Remove a song from Merged Playlist\n";
//         cout << "0. Exit\n";
//         cout << "Enter your choice: ";
//         cin >> choice;

//         switch(choice) {
//             case 1: {
//                 cout << "Choose a song to add (1-4): ";
//                 int opt; cin >> opt;
//                 if(opt == 1) p1 = p1 + s1;
//                 else if(opt == 2) p1 = p1 + s2;
//                 else if(opt == 3) p1 = p1 + s3;
//                 else if(opt == 4) p1 = p1 + s4;
//                 else cout << "Invalid song.\n";
//                 break;
//             }
//             case 2: {
//                 cout << "Choose a song to add (1-4): ";
//                 int opt; cin >> opt;
//                 if(opt == 1) p2 = p2 + s1;
//                 else if(opt == 2) p2 = p2 + s2;
//                 else if(opt == 3) p2 = p2 + s3;
//                 else if(opt == 4) p2 = p2 + s4;
//                 else cout << "Invalid song.\n";
//                 break;
//             }
//             case 3:
//                 p1.display();
//                 break;
//             case 4:
//                 p2.display();
//                 break;
//             case 5:
//                 merged = p1 + p2;
//                 cout << "Playlists merged successfully!\n";
//                 break;
//             case 6:
//                 merged.display();
//                 break;
//             case 7: {
//                 cout << "Choose a song to remove (1-4): ";
//                 int opt; cin >> opt;
//                 if(opt == 1) merged = merged - s1;
//                 else if(opt == 2) merged = merged - s2;
//                 else if(opt == 3) merged = merged - s3;
//                 else if(opt == 4) merged = merged - s4;
//                 else cout << "Invalid song.\n";
//                 break;
//             }
//             case 0:
//                 cout << "Exiting... Goodbye!\n";
//                 break;
//             default:
//                 cout << "Invalid choice!\n";
//         }
//     } while(choice != 0);

//     return 0;
// }

// ========== lab9.cpp ==========
#include <iostream>
#include <string>
using namespace std;


class Artist {
protected:
    string artistName;
    int totalSongs;
    long long totalStreams;
    int followers;

public:
    Artist(string name) 
        : artistName(name), totalSongs(0), totalStreams(0), followers(0) {}

    void uploadSong(string songTitle, long long streams = 0) {
        totalSongs++;
        totalStreams += streams;
        cout << artistName << " uploaded a new song: " << songTitle 
             << " (Streams: " << streams << ")" << endl;
    }

    void gainFollower(int count = 1) {
        followers += count;
        cout << artistName << " gained " << count 
             << " new follower(s). Total: " << followers << endl;
    }

    void viewStats() {
        cout << "---- Artist Stats for " << artistName << " ----\n";
        cout << "Songs uploaded: " << totalSongs << endl;
        cout << "Total Streams : " << totalStreams << endl;
        cout << "Followers     : " << followers << endl;
    }
};


class Podcaster {
protected:
    string podcastName;
    int episodes;
    int subscribers;
    int totalDownloads;

public:
    Podcaster(string name) 
        : podcastName(name), episodes(0), subscribers(0), totalDownloads(0) {}

    void uploadPodcast(string episodeTitle, int downloads = 0) {
        episodes++;
        totalDownloads += downloads;
        cout << podcastName << " released a new episode: " << episodeTitle
             << " (Downloads: " << downloads << ")" << endl;
    }

    void gainSubscriber(int count = 1) {
        subscribers += count;
        cout << podcastName << " gained " << count 
             << " new subscriber(s). Total: " << subscribers << endl;
    }

    void scheduleRelease(string date) {
        cout << "Podcast '" << podcastName << "' scheduled for release on " 
             << date << endl;
    }

    void viewStats() {
        cout << "---- Podcast Stats for '" << podcastName << "' ----\n";
        cout << "Episodes uploaded: " << episodes << endl;
        cout << "Subscribers      : " << subscribers << endl;
        cout << "Total Downloads  : " << totalDownloads << endl;
    }
};


class MultiCreator : public Artist, public Podcaster {
public:
    MultiCreator(string artistName, string podcastName)
        : Artist(artistName), Podcaster(podcastName) {}

    void introduce() {
        cout << "\nHi, I'm " << artistName << " and I also run a podcast called '" << podcastName << "'!\n" << endl;
    }

    void overallStats() {
        cout << "\n===== Combined Stats for " << artistName << " =====\n";
        Artist::viewStats();
        Podcaster::viewStats();
        cout << "=================================================\n";
    }
};


// int main() {
//     MultiCreator mc("Drake", "The 6ix Show");
//     mc.introduce();

//     int choice;
//     do {
//         cout << "\n========= MENU =========" << endl;
//         cout << "1. Upload Song" << endl;
//         cout << "2. Gain Followers" << endl;
//         cout << "3. Upload Podcast" << endl;
//         cout << "4. Gain Subscribers" << endl;
//         cout << "5. Schedule Podcast Release" << endl;
//         cout << "6. View Artist Stats" << endl;
//         cout << "7. View Podcast Stats" << endl;
//         cout << "8. View Combined Stats" << endl;
//         cout << "0. Exit" << endl;
//         cout << "========================" << endl;
//         cout << "Enter your choice: ";
//         cin >> choice;
//         cin.ignore(10000, '\n');
//         switch(choice) {
//             case 1: {
//                 string songTitle;
//                 long long streams;
//                 cout << "Enter song title: ";
//                 getline(cin, songTitle);
//                 cout << "Enter streams count: ";
//                 cin >> streams;
//                 cin.ignore(10000, '\n');
//                 mc.uploadSong(songTitle, streams);
//                 break;
//             }
//             case 2: {
//                 int count;
//                 cout << "Enter followers gained: ";
//                 cin >> count;
//                 cin.ignore(10000, '\n');
//                 mc.gainFollower(count);
//                 break;
//             }
//             case 3: {
//                 string epTitle;
//                 int downloads;
//                 cout << "Enter podcast episode title: ";
//                 getline(cin, epTitle);
//                 cout << "Enter downloads count: ";
//                 cin >> downloads;
//                 cin.ignore(10000, '\n');
//                 mc.uploadPodcast(epTitle, downloads);
//                 break;
//             }
//             case 4: {
//                 int count;
//                 cout << "Enter subscribers gained: ";
//                 cin >> count;
//                 cin.ignore(10000, '\n');
//                 mc.gainSubscriber(count);
//                 break;
//             }
//             case 5: {
//                 string date;
//                 cout << "Enter release date: ";
//                 getline(cin, date);
//                 mc.scheduleRelease(date);
//                 break;
//             }
//             case 6:
//                 mc.Artist::viewStats();
//                 break;
//             case 7:
//                 mc.Podcaster::viewStats();
//                 break;
//             case 8:
//                 mc.overallStats();
//                 break;
//             case 0:
//                 cout << "Exiting..." << endl;
//                 break;
//             default:
//                 cout << "Invalid choice! Try again." << endl;
//         }
//     } while(choice != 0);

//     return 0;
// }

// ========== lab10.cpp ==========
#include <iostream>
#include <string>
using namespace std;

class StreamingService {
protected:
    string serviceName;
    double subscriptionFee;
    int totalUsers;
public:
    StreamingService(string name, double fee, int users)
        : serviceName(name), subscriptionFee(fee), totalUsers(users) {}
    void displayServiceInfo() {
        cout << "Streaming Service: " << serviceName << endl;
        cout << "Subscription Fee: $" << subscriptionFee << endl;
        cout << "Total Users: " << totalUsers << endl;
    }
    int getTotalUsers() { return totalUsers; }
    void addUser() {
        totalUsers++;
        cout << "New user added. Total users: " << totalUsers << endl;
    }
};

class Artist : public StreamingService {
protected:
    string artistName;
    string genre;
    int followers;
public:
    Artist(string name, double fee, int users, string aName, string g)
        : StreamingService(name, fee, users), artistName(aName), genre(g), followers(0) {}
    void displayArtistInfo() {
        cout << "Artist: " << artistName << endl;
        cout << "Genre: " << genre << endl;
        cout << "Followers: " << followers << endl;
    }
    void addFollower() {
        if (followers < totalUsers) {
            followers++;
            cout << "New follower added. Total followers: " << followers << endl;
        } else {
            cout << "All users are already following this artist." << endl;
        }
    }
    void removeFollower() {
        if (followers > 0) {
            followers--;
            cout << "Follower removed. Total followers: " << followers << endl;
        } else {
            cout << "No followers to remove." << endl;
        }
    }
    string getArtistName() { return artistName; }
    string getGenre() { return genre; }
};

class Song : public Artist {
private:
    string songTitle;
    double duration;
    int streams;
public:
    Song(string name, double fee, int users, string aName, string g, string title, double d)
        : Artist(name, fee, users, aName, g), songTitle(title), duration(d), streams(0) {}
    void playSong() {
        streams++;
        cout << "Playing " << songTitle << "..." << endl;
    }
    void displaySongInfo() {
        cout << "Song: " << songTitle << endl;
        cout << "Duration: " << duration << " mins" << endl;
        cout << "Streams: " << streams << endl;
        cout << "Artist: " << getArtistName() << " (" << getGenre() << ")" << endl;
    }
};

// int main() {
//     Song s("UVibe", 9.99, 5, "Chandler Leighton", "Dark Pop", "Late to the game", 3.20);
//     int choice;
//     do {
//         cout << "\n--- Music Streaming Menu ---\n";
//         cout << "1. Display Streaming Service Info\n";
//         cout << "2. Display Artist Info\n";
//         cout << "3. Display Song Info\n";
//         cout << "4. Play Song\n";
//         cout << "5. Add Follower\n";
//         cout << "6. Remove Follower\n";
//         cout << "7. Add User\n";
//         cout << "8. Exit\n";
//         cout << "Enter choice: ";
//         cin >> choice;
//         switch (choice) {
//             case 1: s.displayServiceInfo(); break;
//             case 2: s.displayArtistInfo(); break;
//             case 3: s.displaySongInfo(); break;
//             case 4: s.playSong(); break;
//             case 5: s.addFollower(); break;
//             case 6: s.removeFollower(); break;
//             case 7: s.addUser(); break;
//             case 8: cout << "Exiting..." << endl; break;
//             default: cout << "Invalid choice!" << endl; break;
//         }
//     } while (choice != 8);
//     return 0;
// }