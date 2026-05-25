# include <iostream>
using namespace std; 

int main(){
   int remainder=0, year=0, usermonth=0, tillmonth=12, febdays=28, startpoint=0, discard=0, startpointog=0;

   cout << "Enter year: ";
   cin >> year;

   cout << "Enter month: ";
   cin >> usermonth;

    for (int i=1900 ; i<=year; i++){

        if ( i%4 == 0 && i != 1900){
            febdays = 29;
        }

        if ( i==year ){
            tillmonth = usermonth - 1;
        }

        for (int j=1 ; j<=tillmonth ; j++){

            if ( j==1 || j==3 || j==5 || j==7 || j==8 || j==10 || j==12){
                remainder = 31%7;
            }

             else if ( j==2 ){
                remainder = febdays%7;
                febdays = 28;
             }

               else if ( j==4 || j==6 || j==9 || j==11 ){
                remainder = 30%7;
            }

    startpoint = startpointog;
    startpoint += remainder;

    if ( startpoint > 6 ){

                    discard = 6 - startpointog;

                    remainder -= discard;

                    startpoint = -1;

                    startpoint += remainder;
                    startpointog = startpoint;

                }

                 else {
                    startpointog += remainder;
                }
            
        }

    }

   // cout << startpointog;


    switch (startpointog){

        case 0:
        cout << "Mon";
        break;

        case 1:
        cout << "Tue";
        break;

        case 2:
        cout << "Wed";
        break;

        case 3:
        cout << "Thu";
        break;

        case 4:
        cout << "Fri";
        break;

        case 5:
        cout << "Sat";
        break;

        case 6:
        cout << "Sun";
        break;

    }

  
    return 0;
}