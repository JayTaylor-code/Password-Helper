import hashlib

def main():
    text = input('Enter password here: ')

    md5_hash = hashlib.md5(text.encode()).hexdigest()

    print(f'\nMD5: {md5_hash}')


if __name__ == "__main__":
    main()