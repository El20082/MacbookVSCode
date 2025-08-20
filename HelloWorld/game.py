
import random

def play_game(scores, player_one_nums, player_two_nums, total_iterations, 
              current_iteration, player_one_nums_history, player_two_nums_history, outcomes):
    vals = []
    probs = []
    for i in range(101):
        vals.append(i)
        probs.append(0)
    if current_iteration == 1:
        probs[1] = 1/16
        probs[2] = 5/16
        probs[3] = 1/4
        probs[4] = 5/16
        probs[5] = 1/16
    else:
        r = 0
        for i in range(max(0, current_iteration - 100), current_iteration):
            r += len(player_one_nums_history[i]['opponent_guesses'])
        for i in range(max(0, current_iteration - 100), current_iteration):
            for cur_num in player_one_nums_history[i]['opponent_guesses']:
                if cur_num == 1:
                    probs[2] += 1/(r)
                elif cur_num == 2:
                    probs[3] += 1/(r)
                elif cur_num <= 99:
                    for j in range(1, cur_num - 1):
                        probs[j] += 1/(r * (cur_num - 1))
                    probs[cur_num + 1] += 2/(r * (cur_num - 1))
                else:
                    for j in range(1, 101):
                        probs[j] += 1/(range * 100)
    num = random.choices(vals, weights = probs, k = (1))
    return num[0]
    