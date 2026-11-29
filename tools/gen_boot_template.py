template = bytes([0x01, 0x02, 0x01]) # CALL_REMOTE node 2, task 1
with open("boot_template.bin", "wb") as f: f.write(template)
print("boot_template.bin generated")
