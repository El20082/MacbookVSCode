import java.util.*;

public class isabella {

    public static void main(String[] args) {
        // TODO Auto-generated method stub
        Scanner scammer = new Scanner(System.in);
        int cows = scammer.nextInt();
        int candycanes = scammer.nextInt();
        int[] cowheight = new int[cows];
        for (int i = 0; i < cows; ++i) {
            cowheight[i] = scammer.nextInt();
        }
        for (int i = 0; i < candycanes; ++i) {
            int altitude = 0;
            int endofcandycane = scammer.nextInt();
            for (int m = 0; m < cows; ++m) {
                if (cowheight[m] > altitude) {
                    if (cowheight[m] <= endofcandycane) {
                        int pew = cowheight[m];
                        cowheight[m] = 2 * cowheight[m] - altitude;
                        altitude = pew;
                    } else {
                        cowheight[m] = cowheight[m] + endofcandycane - altitude;
                        break;
                    }
                }
            }
        }
        for (int i = 0; i < cows; ++i) {
            System.out.println(cowheight[i]);
        }
        scammer.close();
    }

}