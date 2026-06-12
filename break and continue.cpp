#include <iostream>
   int main () {

      // Break = berak out of the Loop
      // cotninue = skip the current iteration

      for(int i = 1; i <= 20; i++) {
         if(i == 13) {
            break;  // you can also use continue here to skip the current iteration and continue with the next one
         }
         std::cout << i << '\n';
      }
      

   
      return 0;
   }