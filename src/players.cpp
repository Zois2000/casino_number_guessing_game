#include <players.h>

int payout_multiplier(Difficulty d) {
    switch (d)
    {
    case Difficulty::Easy: return 2;
    case Difficulty::Medium: return 4;
    case Difficulty::Hard: return 7;
    default:                 return 1;
    }
    return 1;
}

void Player::apply_win(int wager, Difficulty d) {
    std::cout << "Du hast richtig getippt, glückwunsch!\n";
    money = money + wager * payout_multiplier(d);
    std::cout << "Neuer Kontostand: " << money << "\n";
}

void Player::apply_lose(int wager) {
    std::cout << "Du hast nicht gewonnen, schade!\n";
    money = money - wager;
    std::cout << "Neuer Kontostand: " << money << "\n";
}

void Player::read_number_input() {
    std::cout << "Wähle deine Zahl:\n";
    std::cin >> number_input;
    number = std::stoi(number_input);
}

void Player::read_difficulty_input() {
    std::cout << "Schwierigkeit:\n";

    while (true) {
        std::cin >> difficulty_input;

        if (difficulty_input == "easy") {
            difficulty = Difficulty::Easy;
            return;
        }
        if (difficulty_input == "medium") {
            difficulty = Difficulty::Medium;
            return;
        }
        if (difficulty_input == "hard") {
            difficulty = Difficulty::Hard;
            return;
        }

        std::cout << "Bitte nur: easy | medium | hard\n";
    }
}

void Player::read_bet_input() {
    std::cout << "Einsatz:\n";
    std::cin >> bet_input;
    bet = std::stoi(bet_input);
}

void Player::read_status_input() {
    std::cout << "Nochmal? j/n\n";
    std::cin >> status_input;
}

int Player::get_player_money() const {
    std::cout << "Aktuelles Geld:\n";
    return money;
}

int Player::get_player_number() const {
    return number;
}

Difficulty Player::get_player_difficulty() const {
    return difficulty;
}

int Player::get_player_bet() const {
    return bet;
}

const std::string& Player::get_status_input() const {
    return status_input;
}

//----------------------------------------------------------

void Dealer::pick_max(int max) {
    std::uniform_int_distribution<int> dist(1, max);
    guess_number = dist(rng);
}

void Dealer::pick(Difficulty d) {
    switch (d) {
        case Difficulty::Easy:   pick_max(3); break;
        case Difficulty::Medium: pick_max(6); break;
        case Difficulty::Hard:   pick_max(9); break;
        default:;
    }
}

int Dealer::get_guess() const {
    return guess_number;
}