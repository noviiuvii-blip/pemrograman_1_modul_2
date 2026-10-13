def get_inputs(count=6):
    inputs = []
    while len(inputs) < count:
        line = input().split()
        inputs.extend(line)
    return [float(x) for x in inputs[:count]]

def main():
    a, b, i, j, x, y = get_inputs(6)
    hasil = (a - b) * (i / j) - (x + y)
    print(f"{hasil:.3f}")

if __name__ == "__main__":
    main()