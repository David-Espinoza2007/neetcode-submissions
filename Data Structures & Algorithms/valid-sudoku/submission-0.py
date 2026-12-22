class Solution:
    def isValidSudoku(self, board: List[List[str]]) -> bool:
        rows = defaultdict(list)
        cols = defaultdict(list)
        boxes = defaultdict(list)
        for row in range(9):
            for col in range(9):
                if board[row][col] == ".":
                    continue
                if (board[row][col] in rows[row] or
                    board[row][col] in cols[col] or
                    board[row][col] in boxes[row//3, col//3]):
                    return False
                rows[row].append(board[row][col])
                cols[col].append(board[row][col])
                boxes[row//3, col//3].append(board[row][col])
        return True