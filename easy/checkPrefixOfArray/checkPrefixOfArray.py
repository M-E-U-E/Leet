class Solution:
    def isPrefixString(self, s: str, words: list[str]) -> bool:
        acc_str = ""
        for word in words:
            acc_str += word
            if acc_str == s:
                return True
            if len(acc_str) > len(s):
                return False
        return False
