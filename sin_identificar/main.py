def main():
    def solve(_):
        x = int(input())
        Yn = list(map(int, input().split()))
        if len(Yn) != x:
            return -1
        return sum(map(lambda y: y ** 4 if y <= 0 else 0, Yn))

    n = int(input())
    resultados = list(map(solve, range(n)))
    print("\n".join(map(str, resultados)))


if __name__ == "__main__":
    main()