//
//  main.cpp
//  until lab
//
//  Created by Andres Vizoso on 3/5/26.
//

#include <iostream>
#include <functional>

using namespace std;

int double_number(int x){
    return x * 2;
}

int triple_number(int x){
    return x * 3;
}

int incrementing(int x){
    return x + 1;
}


bool greater_than_100(int x){
    if(x > 100){
        return true;
    }
    else{
        
        return false;
    }
}

int Until(int x, function<int(int)> f , function<bool(int)> g){
    
    while(g(x) == false){
        x = f(x);
        cout << x << endl;
        
        if(g(x) == true){
            break;
        }

    }
    

    return x;
}

int for_loop(int x, function<int(int)> f){
     
    //cout << x << endl;
    x = f(x);
    for(int i = x; i < 100; i++){
        cout << i << endl;
        //cout << f(i) << endl;
//        if (f(i) > 100){
//            break;
//        }
    }
    return 0;
}


int main() {
    
    cout << Until(1, double_number, greater_than_100) << endl;
    
    cout << endl;
    
    cout << Until(1, triple_number, greater_than_100) << endl;
    
    cout << endl;
    
    cout << Until(1, incrementing, greater_than_100) << endl;
    
    cout << endl;
    
    
    
    //cout << for_loop(1, double_number) << endl;
    
    //until(1,double_number, greater_than_100)
    
    
}
