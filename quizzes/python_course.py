#!/usr/bin/env python3

import random
import argparse

def get_choices():
    player_choice = input("enter a choice (rock/paper/scissors): ")
    options = ["rock", "paper", "scissors"]
    computer_choice = random.choice(options)

    choices = {"player" : player_choice, "computer" : computer_choice}

    return choices

def check_win(player, computer):
    print ("you chose: " + player)
    print ("computer chose: " + computer)

    if player == computer:
        return "It's a tie"
    elif "rock" == player:
        if "scissors" == computer:
            return "rock crashes scissors. you win!"
        else:
            return "paper covers rock... you lose!"
    elif "scissors" == player:
        if "paper" == computer:
            return "scissors cut paper. you win!"
        else:
            return "rock crashes scissors... you lose!"
    elif "paper" == player:
        if "rock" == computer:
            return "paper covers rock. you win!"
        else:
            return "scissors cut paper... you lose!"


# parser = argparse.ArgumentParser(description="does somthing")
# parser.add_argument('-c', '--color', metavar='color', required=True)

# args = parser.parse_args()
# print(args.color)

# choices = get_choices()
# result = check_win(choices["player"], choices["computer"])
# print(result)

class Deck:
    def __init__(self):
        suits = ["spades", "clubs", "hearts", "diamonds"]
        ranks = [{"rank" : "A" , "value" : 11}, 
                 {"rank" : "2" , "value" : 2}, 
                 {"rank" : "3" , "value" : 3}, 
                 {"rank" : "4" , "value" : 4}, 
                 {"rank" : "5" , "value" : 5}, 
                 {"rank" : "6" , "value" : 6}, 
                 {"rank" : "7" , "value" : 7}, 
                 {"rank" : "8" , "value" : 8}, 
                 {"rank" : "9" , "value" : 9}, 
                 {"rank" : "10" , "value" : 10}, 
                 {"rank" : "Jack" , "value" : 10}, 
                 {"rank" : "Queen" , "value" : 10}, 
                 {"rank" : "King" , "value" : 10}]
        self.cards = [];
        for suit in suits:
            for rank in ranks:
                self.cards.append(Card(suit, rank))

    def shuffle_deck(self):
        if 1 < len(self.cards):
            random.shuffle(self.cards)

    def deal_a_card(self):
        if 0 < len(self.cards):
            return self.cards.pop()

class Card:
    def __init__(self, suit, rank):
        self.suit = suit
        self.rank = rank
    
    def __str__(self):
        return self.rank["rank"] + " of " + self.suit

class Hand:
    def __init__(self, dealer = False):
        self.cards = []
        self.value = 0
        self.dealer = dealer
    
    def __str__(self):
        curr_hand = ""
        for card in self.cards:
            curr_hand += card.rank["rank"] + " of " + card.suit + "\n"
        return curr_hand

    def hit_me(self, new_card):
        self.cards.append(new_card)
        self.calc_value()

    def calc_value(self):
        self.value = 0
        for card in self.cards:
            self.value += card.rank["value"]
        if 21 < self.value:
            for card in self.cards:
                if 11 == card.rank["value"]:
                    card.rank["value"] = 1
                    self.value -= 10
                    break;
            

    def get_value(self):
        return self.value

    def starting_hand(self, card1, card2):
        self.hit_me(card1)
        self.hit_me(card2)

    def display(self):
        print ("dealers" if self.dealer else "your" + " hand:")
        print (self)
        print ("value: " + str(self.value))


deck1 = Deck()
deck1.shuffle_deck()

my_hand = Hand()
my_hand.starting_hand(deck1.deal_a_card(), deck1.deal_a_card())

keep_pulling = True
while keep_pulling and 21 > hand.get_value:
    my_hand.display()
    print ("continue?")
    hit_me = input()
    if "Y" == hit_me or "y" == hit_me:
        my_hand.hit_me(deck1.deal_a_card())
    else:
        keep_pulling = False

if ()

# for card in cards:
#     print (card)

