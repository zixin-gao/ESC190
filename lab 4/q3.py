def change_name(lst):
    lst[0] = "name"
    return lst

lst = ["ab", 20]
lst = change_name(lst)
print(lst)