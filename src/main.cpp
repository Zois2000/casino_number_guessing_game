#include<players.h>

int main () {

    Player player;
    Dealer dealer;

    std::cout << "Casino startet!\n";

    while(true) {
        std::cout << "Wähle die Schwierigkeit und den Einsatz:\n";

        player.read_difficulty_input();
        std::cout << player.get_player_money() << "\n";
        player.read_bet_input();
        player.read_number_input();
        dealer.pick(player.get_player_difficulty());

        if(player.get_player_number() == dealer.get_guess()) {
            player.apply_win(player.get_player_bet(), player.get_player_difficulty());
        } else {
            player.apply_lose(player.get_player_bet());
        }

        player.read_status_input();
        if(player.get_status_input() == "j") {
            continue;
        } else {
            break;
        }
    }
}