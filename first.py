name = input("Enter your name: ")

print(f"\nYour are {name}, a freshly graduated civil engineer who mysteriously wakes up \nin the world of The Greatest Estate Developer.\nYou aren't the protagonist.\nYou aren't noble. \nYou're just an intern hired by Lloyd Frontera.\nUnfortunately...Your employment contract says quitting is punishable by Lloyd being disappointed.")
print(" ")
print(f"Enjoy your journey of being employed and do fre- uh paid labour under Lloyd Frontera!")

print(" ")

Engineering = 5
Strength = 5
Leadership= 5
Charisma=  5
Intelligence =  5

Gold=100

Health =  100

Reputation = 0

Lloyd_Trust = 0

Javier_Respect =  0

Village_Happiness = 50

ancient_map = False

print("STARTING STATS:")
print("==========")
print("\nEngineering: 5\nStrength: 5\nLeadership: 5\nCharisma: 5\nIntelligence: 5\nGold: 100\nHealth: 100\nReputation: 0\nLloyd Trust: 0\nJavier Respect: 0\nVillage Happiness: 50")
print("\n==========")
print(" ")
print("==========")
print("CHAPTER 1 - First day at Frontera Estate")


print("==========")
print(" ")

print("You arrive and get a blueprint thrown at your face.")
print("\n'Good. You're here. The eastern bridge collapsed. \nWe have two days. Impress me.' he says")

print("\nOPTION A: Study the broken bridge first.")#\n\nOutcome:\nEngineering +3 \nIntelligence +2\nLose one day.")
print("\nOPTION B: Immediately start rebuilding ")#\nOutcome: \nstrength +2 \nBridge collapses again \nreputation -5")
print("\nOPTION C: Question the villagers. ")#\nLeadership +2 \nCharisma +2 \nYou discover heavy wagons caused the collapse.\nfutur bridge is stronger")

choice = input("\nchooose an option (a,b,c): ").lower()

if choice == "a":
    print("\nLloyd: finally someone who measures before hitting things.")
    Engineering += 3
    Intelligence += 2
    Lloyd_Trust += 1
    print(f"\nYour stats update: \nEngineering: {Engineering} \nIntelligence: {Intelligence} \nLloyd_Trust: {Lloyd_Trust}")
    
    print("\na} health +20\nb} Gold +80\nc} ancient map")
    reward = input("\nAn old man offers you a reward. choose one:").lower()



    #reward = input("\n An old man offers you a reward. choose one:\nhealth+20\nGold+80\nAncient map").lower()
    if reward == "a":
        Health +=20
    elif reward == "b":
        Gold += 80
    elif reward == "c":
        ancient_map = True
        print("interesting choice! This artifact might be useful later")



elif choice == "b":
    print("\nOops ! Bridge collapses again!\nLloyd sighs")
    Strength += 2
    Reputation -= 5
    print(f"\nYour stats update:   \nStrength: {Strength} \nReputation: {Reputation}")

elif choice == "c":
    Leadership +=2
    Charisma +=2
    Village_Happiness += 20
    print("\nYou discover heavy wagons caused the collapse.\nFuture bridge becomes stronger.")

    print(f"\nYour stats update: Leadership:{Leadership} \nCharisma: {Charisma} \nVillage_Happiness: {Village_Happiness}")


    print("\na} health +20\nb} Gold +80\nc} Ancient map")
    reward = input("\nAn old man offers you a reward. choose one:").lower()


    if reward == "a":
        Health +=20
    elif reward == "b":
        Gold += 80
    elif reward == "c":
        ancient_map = True
        print("\ninteresting choice! This artifact might be useful later")


else:
    print("\ninvalid choice")