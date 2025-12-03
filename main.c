#include <stdio.h>



void leave(int room[], int player) {
    for (int i = 0; i < 3; i++) {
        if (player == room[i]) {
            
        }
    }



}


void join_player(int room[],int player) {

    for (int i = 0; i < 3; i++) {
        if ( room[i] == 0) {
            room[i] = player;
            break;
        }
    }
    printf("Player: %d is placed in\n",player);

}

void print_lobby() {
    for (int i = 0; i < 3; i++) {
        printf("Player: %d is placed in %d\n",lobby[i],i);
    }
}
int main () {

    int lobby[3] = {};

    join_player(lobby, 42);
    join_player(lobby, 35 );
    join_player(lobby, 23);

    print_lobby();

    leave(42);

    //print_lobby();

    return 0;


}
