#include<iostream>
#include<vector>
#include<string>
#include<fstream>
using namespace std;
class DocumentElement{
    public:
    virtual string render() = 0;
};
class TextElement : publlic DocumentElement{
    private:
    string text;
    public:
    TextElement(string text){
        this->text = text;
    }
}