class TimeMap:

    def __init__(self):
        self.dictionary = dict()

    def set(self, key: str, value: str, timestamp: int) -> None:
        self.dictionary[key] = (timestamp, value)

    def get(self, key: str, timestamp: int) -> str:
        if self.dictionary.get(key) is not None: 
            t, v = self.dictionary[key]
            if t <= timestamp: 
                return v
        return ""