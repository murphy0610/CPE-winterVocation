#include<bits/stdc++.h>
using namespace std;

class connection{
    protected:
        string name;
        bool connected;

    public:
        connection(const string& name):name(name), connected(false){}

        virtual ~connection() = default;

        virtual void connect() = 0; // = 0 子類別一定要實作
        virtual void send(const string& msg) = 0;
        virtual void disconnect() = 0;
};

class Network : public connection{
    protected:
        string ip;
        int port;

    public:
        Network(const string& name, const string& ip, int port) : connection(name), ip(ip), port(port){}

        void connect() override{
            connected = true;
            cout << "[Network]" << name << " connect " << ip << ":" << port << "\n";
        }

        void send(const string& msg) override{
            if(!connected){
                cout << "[Network] " << name << " ERROR: not connected\n";
                return;
            }
            cout << "[Network] " << name << " send: " << msg << "\n";
        }

        void disconnect() override{
            connected = false;
            cout << "[Network] " << name << " disconnnect\n";
        }
};

class wifi : public Network{
    int signalstrength;

    public:
        wifi(const string& name, const string& ip, int port, int signalstrength) : Network(name, ip, port), signalstrength(signalstrength){}

        void send(const string& msg) override{
            if(!connected){
                cout << "[Wifi]" << name << "ERROR: not connected\n";
                return;
            }
            cout << "[Wifi]" << name << "signal=" << signalstrength << " ";
            Network::send(msg);
        }
};

class usb : public connection{
    int id;

    public:
        usb(const string& name, int id) : connection(name), id(id) {}

        void connect() override{
            connected = true;
            cout << "[usb]" << name << "connect id= " << id << "\n";
        }

        void send(const string& msg) override{
            if(!connected){
                cout << "[usb]" << name << " ERROR: not connected\n";
                return;
            }
            cout << "[USB] " << name << " id=" << id << "send: " << msg << "\n";
        }

        void disconnect() override{
            connected = false;
            cout << "[usb] " << name << " disconnect\n";
        }
};

int main(){
    vector<connection*> conns;

    conns.push_back(new wifi("wifi-1", "192.168.0.10", 880, 88));
    conns.push_back(new Network("net-1", "10.0.0.5", 9000));
    conns.push_back(new usb("usb-1", 123));

    for(auto p : conns) p->connect();
    for(auto p : conns) p->send("hello");
    for(auto p : conns) p->disconnect();

    for(auto p : conns) delete p;
    return 0;
}

/*

必須有：

virtual void connect() = 0;

virtual void send(const string& msg) = 0;

virtual void disconnect() = 0;

virtual ~Connection() = default; ← 必練點

2) 第二層：Network : public Connection

新增資料：

string ip

int port

覆寫 connect/send/disconnect

connect() 印：[Network] connect ip:port

send() 印：[Network] msg=...

3) 第三層：Wifi : public Network

新增資料：int signalStrength

覆寫 send()（其他可用父類）

send() 印：[Wifi] signal=... msg=...

在 send() 內至少一次示範呼叫父類版本：Network::send(msg);（練三層呼叫）

4) 另一條分支：USB : public Connection

新增資料：

int id

覆寫 connect/send/disconnect

send() 印：[USB] id=... msg=...

測試（一定要做，這就是多型）

在 main()：

建立一個 vector<Connection*> conns;

push_back(new Wifi(...));

push_back(new Network(...));

push_back(new USB(...));

用迴圈：

connect()

send("hello")

disconnect()

最後 delete 每個指標（確認 virtual destructor 觀念）

加分挑戰（練更熟）

加一個 Ethernet : public Network，覆寫 connect()（印出不同字）

在 base class 加一個 virtual string info() const = 0;，回傳自介字串

用 override 全部標上

讓 send() 在沒 connect 前印錯誤（練封裝 + 狀態）
*/