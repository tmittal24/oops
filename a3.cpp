#include <iostream>
using namespace std;
class test2;
class test
{
    public:
    test(){
        cout<<"constructor";
    }
	test(int a,int b){
		cout<<"parameterised";
	}
	
	int a=10;
	~test(){
	    cout<<"destructor";
	}
	
	
	friend void frnd2(test &obj,test2 &obj2);
	
	private:
	int b = 20;
	friend class test2;
	
};
class test2{
    public:
    
    friend void frnd2(test &obj,test2 &obj2);
     void frndc(){
        test x;
    test f;
    cout<<f.b;
    }
    private:
    int c=30;
   
    
};





void frnd2(test &obj,test2 &obj2){
    //test* a1 = new test;
    //test2* a2 = new test2;
   
   cout<<obj.b+obj2.c;
    
}

int main(){
	test obj1;
	test* ptr = &obj1;
	cout<<ptr->a;
	test* ptr2 = new test;
	delete ptr2;
	test* ptr3 = new test[3];
	delete [] ptr3;
	
	test obj;
	test2 obj3;
	frnd2(obj,obj3);
	obj3.frndc();
}
