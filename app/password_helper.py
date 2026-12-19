import hashlib
import random

def main():
    while True:
        pws = input("\nEnter password here: ").strip()
        if pws:
            break
        print("Password cannot be empty.\n")

    while True:
        response = input("Do you have a salt you wish to use? [y/n]  ").lower().strip()

        salt = ''
        if response == 'y':
            salt = str(input("Enter Salt: ")).strip()
            if salt:
                break
            print("Salt cannot be empty.\n")
        elif response == 'n':
            salt = str(random.randrange(32, 256))
            break
        else:
            print("\nYou must enter a valid response. y (yes) or n (no)\n")

    combined = pws + '-' + salt

    print(f"\nPassword with Salt: {combined}")

    md5_hash = hashlib.md5(combined.encode()).hexdigest()

    print(f"MD5 Hash: {md5_hash}")

    print("\nWarning: The next part will ask you how long you want your improved password to be." +
    "\nThe MD5 hash contains 32 characters, and the improved password MUST be at least 8" +
    "\ncharacters long.")

    while True:
        try:
            start_range = int(input("\nEnter where you want your impoved password to start: "))
            end_range = int(input("Enter where you want your improved password to stop: "))

            if start_range < 0 or end_range > 32 or start_range >= end_range:
                raise IndexError("\nThe range entered is invalid. Use a range between 0 and 32.\n")

            if end_range - start_range < 8:
                raise IndexError("\nThe range must be at least 8 characters long.\n")

            improved_password = md5_hash[start_range:end_range]
            print(f"\nImproved Password: {improved_password}\n")
            break

        except (ValueError, IndexError) as error:
            print(f"Error detected: {error}\n")


if __name__ == "__main__":
    main()