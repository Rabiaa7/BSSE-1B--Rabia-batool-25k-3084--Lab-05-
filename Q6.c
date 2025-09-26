#include <stdio.h>

int main(){
    char room;
    char action;
         printf("choose a room:\n");
         printf("L= living room\n K= kitchen \n");
         scanf(" %c", &room);
         printf("choose a action:\n");
         printf("L= lights \n T= thermostat \n");
         scanf(" %c", &action);

       switch(room) {
             case 'L':
                 switch(action) {
                    case 'L':
                      printf("Adjusting ambient lighting\n");
                    break;
                    case 'T':
                      printf("Setting living room temperature.\n");
                    break;
                 default:
                         printf("Invalid\n");
                 }
            break;
             case 'K':
                  switch(action) {
                     case 'L':
                       printf("Turn on bright task lightening\n");
                     break;
                     case 'T':
                        printf("Setting kitchen temperature.\n");
                     break;
                  default:
                          printf("Invalid\n");
                  }
            break;
          default:
               printf("Invalid\n");
       }

    return 0;
}