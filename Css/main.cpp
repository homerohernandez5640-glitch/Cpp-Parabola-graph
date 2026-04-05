#include <iostream>
#include <cmath>
using namespace std;

int main(){


//Easily adjustable graph size
    int graphWidth = 100;
    int graphHeight = 100;


    int x;
    int y;




    //makes graph internally
string    graph[graphWidth][graphHeight];

for(int i = 0; i<graphWidth; i++){

    for(int j = 0; j<graphHeight; j++){

         graph[i][j] = "0";
    }
}




//assigns the coordinates of the parabola
for (int i = 0; i < graphHeight; i++){
    
    for(int j = -graphWidth/2; j< graphWidth; j++){

y = pow(j , 2);

if(y < 99){

    if(j+20 <graphWidth || j+20 >= 0){
    graph[j+20][y] = "1";
    }
}


    }
}


  

//graphs the full graph

for(int i =0; i<graphWidth; i++){

    

    for(int j =0; j<graphHeight; j++){

        cout << graph[i][j];


    }
cout << endl;


}

cout << endl;
cout << endl;


    return 0;
}