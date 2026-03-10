/*
vector<int> v = {1, 2, 3};
vector<int>::iterator it;

for(it = v.begin(); it != v.end(); it++){
    cout << *it << " ";
}
*/
/*
class Printer{
public:
    void operator()(string s){
        cout << s << endl;
    }
}

Printer p;
p("I'm a printer");
*/

/*
char name[32];
strncpy_s(std.name, "Eren Yeager", 32);
*/

// define A B

/*
struct student{

    char name[30];
    int age;
    bool alive;
};
*/

//template<typename T>

//類別* 變數名 = new 類別; e.g. int[number], class(initialize)

/*
struct Term{
    float coef;
    int exp;
}

Term* termarray;                                                                                                                                                                            
*/

/*
int** ptr = new int*[row];
for(int r = 0; r < row; r++){
    ptr[r] = new int[col];
}
*/

//s.find(c) == string::npos;

/*
vector<int> v;
v.pop_back();
v.push_back(n);
v.erase(v.end() - 1);
v.insert(v.begin() + 0, 'G');
v.empty();

for(auto it = v.begin(); it != v.end(); it++){
    *it = tolower/ toupper(*it);
}
*/

/*
stack<int> t;
t.push(10);
t.push(20);

cout << t.top(); // top value
t.pop(); //取最上面的

cout << t.size() << t.empty();
*/