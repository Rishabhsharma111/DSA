
class Solution {
public:
    int candyDistribution (int numAdults, int numChildren) {
        long long children = numChildren + 1;
        long long adults = numAdults;

        // Number of rounds in which adults receive 4 candies
        long long rounds = adults / 4;

        // Children receive 8 candies in each of these rounds
        long long served = rounds * 8;

        // Bob receives his candy during these rounds
        if (children <= served) {
            return 5 * ((children + 7) / 8 - 1);
        }

        // Children remaining after the regular rounds
        children -= served;

        // Remaining adults receive their candies first
        long long remainingAdults = adults % 4;

        // Children receive unused adult candies too
        long long firstBag = 12 - remainingAdults;

        if (children <= firstBag) {
            return 5 * rounds;
        }

        children -= firstBag;

        // All remaining candies go to children
        long long extraRounds = (children + 11) / 12;

        return 5 * (rounds + extraRounds);
    }
};
