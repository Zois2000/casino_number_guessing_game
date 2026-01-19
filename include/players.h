#pragma once
#include <iostream>
#include <string>
#include <random>

enum class Difficulty { Easy, Medium, Hard};
int payout_multiplier(Difficulty d);

class Player {
    private:
    int money{100};

    std::string status_input;

    std::string number_input;
    int number{};

    std::string difficulty_input;
    Difficulty difficulty;

    std::string bet_input;
    int bet{};

    public:
    int get_player_money() const;
    int get_player_number() const;
    Difficulty get_player_difficulty() const;
    int get_player_bet() const;
    const std::string& get_status_input() const;

    void apply_win(int bet, Difficulty d);
    void apply_lose(int bet);

    void read_number_input();
    void read_difficulty_input();
    void read_bet_input();
    void read_status_input();
};

class Dealer {
    private:
    int guess_number{};
    std::mt19937 rng{std::random_device{}()};

    void pick_max(int max);

    public:
    void pick(Difficulty d);
    int get_guess() const;
};