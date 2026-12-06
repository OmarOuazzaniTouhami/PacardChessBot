# PacardChessBot

OmarOuazzaniTouhami -> Omar Ouazzani Touhami
SyncZ021 -> Shuyu Zhou
matteo-tacconi -> Matteo Tacconi
tuimotheem/timotheeCejas -> timothee manceron

First weel of december
1- Search and evaluation part
Two main ideas were proposed and discussed:
1) MCTS + BANDITS
Advantages
- Original
- very efficient
Disadvantages
- Depends on rollout quality
- Random rollouts can be weak
- May need many simulations and parameter tuning
UCB Bandits guides which moves to explore. MCTS estimates move value from repeated simulations.

2) MINIMAX + ALPHA-BETA + XGBOOST EVALUATION

Advantages
- Alpha-beta prunes branches without changing minimax's result
- XGBoost can learn position patterns from data
- Easy to compare with a hand-crafted evaluation
Disadvantages
- probably everyone's gonna use minimax
- Needs useful training data and feature design
- Scoring many leaf positions may cost time

For the bitboard : everything except castling, checking threatening positions, and king checks

