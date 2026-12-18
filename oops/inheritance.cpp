#include<iostream>
using namespace std;
class parent{
    public:
    int x;
    protected:
    int y;
    private:
    int z;
};
class child1: public parent{
    //x will ramain public
    //y will remain protected
    //z can not accesable
}
class child2: protected parent{
    //x will ramain protected
    //y will remain protected
    //z can not accesable
}
class child1: private parent{
    //x will be private
    //y will be priate
    //z can not accesable
}

int main(){
      parent shubh;
      shubh.x;
}