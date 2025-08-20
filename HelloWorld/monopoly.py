
want_list = [5, 21, 19, 18, 23, 25, 29, 31, 16, 15, 39, 34, 35, 32, 28, 6, 1, 11, 24, 27, 12, 26, 9, 13, 14, 8, 37]
want_list_r = want_list.reverse()
cur_min = 40
#return an element from unownedProperties to buy at the beginning of the game
#this is also your starting square
def initialBuy(playerIndex, playerInfo, unownedProperties):
    global cur_min, want_list
    for i in range(len(want_list)):
        if want_list[i] in unownedProperties:
            cur_min = i
            return want_list[i]

# Reading Railroad, Pac Ave (300), B&O railroad, Boa Pro (400), Indiana Ave (200), New York Ave (200), Kenturkey Ave (200), 

#return an element from playerInfo[playerIndex]["Properties"] to sell
def forcedSell(playerIndex, playerInfo, unownedProperties):
    global cur_min, want_list_r
    cur = 100
    nxt = 100
    for i in range(len(want_list_r)):
        if want_list_r[i] in playerInfo[playerIndex]["Properties"]:
            if (cur == 100):
                cur = want_list_r[i]
            elif nxt == 100:
                nxt = want_list_r[i]
                cur_min = i
                break
    return cur

#return 0 to pay $50 to leave Jail
#return 1 to use Jail Free Card. Only return this is you have one.
#return 2 to roll for freedom!
def jailMove(playerIndex, playerInfo, unownedProperties):
    if len(playerInfo[playerIndex]["Jail Free Cards"]) > 0:
        return 1
    elif playerInfo[playerIndex]["Jail Status"] == 0:
        return 0
    else:
        return 2

#return 1 to buy the current property
#return 0 to not buy the current property
def buyMove(playerIndex, playerInfo, unownedProperties):
    global cur_min, want_list
    for k in range(len(want_list)):
        if want_list[k] == playerInfo[playerIndex]["Square"]:
            if (k <= 16):
                if k > cur_min:
                    cur_min = k
                return 1
            if k < cur_min:
                return 1
            else:
                return 0
        