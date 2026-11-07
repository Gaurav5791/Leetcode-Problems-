class Solution:
    def convert(self, s: str, numRows: int) -> str:
        if numRows == 1:
            return s

        length = len(s)
        result = []
        step = 2 * numRows - 2

        for row in range(numRows):
            for index in range(row, length, step):
                result.append(s[index])
                if row == 0 or row == numRows - 1:
                    continue

                diag = index + 2 * (numRows - row - 1)
                if diag < length:
                    result.append(s[diag])


        return ''.join(result)