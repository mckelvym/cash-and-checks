// mark mckelvy
// april 2006
// add up your cash and checks easily

#include<iostream>

using namespace std;

int main(){
   int bill[] = {1, 5, 10, 20, 50, 100};
   int count[6];
   float checks = 0;
   float temp = 0.001;
   
   cout << "CASH + CHECKS -------------------------------- Mark M.";
   cout << "\n\nNotes:";
   cout << "\n A negative for bill amount will count as 0\'s on down.";
   cout << "\n A negative or zero for checks will end check prompts.";
   cout << "\n\n";
   
   for(int x = 0; x < 6; x++)
     count[x] = 0;
        
   for(int x = 0; x < 6; x++){
     // this section of code helps to make the prompt formatting look better
     if(bill[x]/100 >= 1)
       cout << "";
     else if(bill[x]/10 >= 1)
       cout << " ";
     else 
       cout << "  ";
     
     // prompt for the number of each denomination of bill
     cout << "$" << bill[x] << "\'s x ";
     cin >> count[x];
     if(count[x] < 0){
       count[x] = 0;
       x = 6;
     }
     else
       cout << "            = $" << bill[x] * count[x] << endl;     
   }
   
   // prompt for the amounts of each check
   cout << endl;
   while(temp > 0.0){
     cout << "Check Amount: $";
     cin >> temp;
     if(temp > 0.0)
       checks += temp;
   }
   
   // total up all of the cash 
   temp = 0.0;
   for(int x = 0; x < 6; x++)
     temp += bill[x] * count[x];
   
   // truncate any trailing decimal places we don't want
   checks *= 100;           // move the number two places left
   checks = (int)(checks);  // take the integer version of that number
   checks /= 100;           // move the number two places right
   
   // print out total of cash
   cout << "\nCash  Total:  $" << (int)temp;
   // print out total of checks
   cout << "\nCheck Total:  $" << checks;
   // print out overall total
   cout << "\n\nTotal:        $" << checks + (float)temp;
   
   cout << endl;
   cin >> temp;
    
   return 0;
}
