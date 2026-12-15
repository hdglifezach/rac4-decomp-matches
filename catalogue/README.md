# Possible catalogue fixes for rac4-decomp (found while matching)

While porting functions we hit about 50 cases where the function's **C matches exactly**, but rac4-decomp's catalogue range
for it doesn't start or end where the real function does. They're offered as hints - please check them against your own
tools before changing anything.

1. **Range starts early** (`listing_starts_early_round4.txt`): the listed start is a 0xCDCDCDCD fill word or the previous
   function's `addiu sp; nop` tail; the real code begins 4/8/16/28 bytes later. `matched_after_trim/` has the C that matches
   the real range. One of these is a real bug in a port built from the decomp: the game registers the true start
   (e.g. 0x5FEC08 inside listed func_L00_005FEC00) as a callback.
2. **Shared tail** (see the hard list in our notes): about 20 functions end by branching into a shared `jr ra; daddu v0`
   tail that the catalogue lists as its own tiny function; merging that tail back into its owner would let them match.
3. **Split functions**: some listings split one function into pieces (e.g. upstream's 844-byte func_00404F64 covers what a
   local listing called func_004050EC).
