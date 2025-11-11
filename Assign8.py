# from PIL import Image
# import numpy as np

# # def encrypt_image(input_path, shift):
# #     image = Image.open(input_path)
# #     pixels = np.array(image).astype(np.int16)
# #     encrypted_pixels = ((pixels + shift) % 256).astype(np.uint8)
# #     encrypted_image = Image.fromarray(encrypted_pixels)
# #     encrypted_image.save("encrypted_image.png")
# #     print("Encrypted image saved as encrypted_image.png")
# def encrypt_image(input_path , shift):
#     image = Image.open(input_path)
#     pixels = np.array(image).astype(np.int16)
#     encrypted_pixels = ((pixels + shift)% 256).astype(np.uint8)
#     encrypted_image = Image.fromarray(encrypted_pixels)
#     encrypted_image.save("encrypted_image.png")
#     print("Encrypted image saved as encrypted_image.png")

# def decrypt_image(input_path, shift):
#     # image = Image.open(input_path)
#     # pixels = np.array(image).astype(np.int16)
#     # decrypted_pixels = ((pixels - shift) % 256).astype(np.uint8)
#     # decrypted_image = Image.fromarray(decrypted_pixels)
#     # decrypted_image.save("decrypted_image.png")
#     # print("Decrypted image saved as decrypted_image.png")
#     image = Image.open(input_path)
#     pixels = np.array(image).astype(np.int16)
#     decrypted_pixels = ((pixels-shift) % 256).astype(np.uint8)
#     decrypted_image = Image.fromarray(decrypted_pixels)
#     decrypted_image.save("decrypted_image.png")
#     print("Image saved : Decrypted")

# print("---- Caesar Cipher Image Encryption/Decryption ----")
# print("1. Encrypt Image (Viewable)")
# print("2. Decrypt Image (Viewable)")

# choice = input("Enter your choice (1 or 2): ")

# if choice == "1":
#     input_path = input("Enter path to original image file: ")
#     shift = int(input("Enter shift value (1-255): "))
#     encrypt_image(input_path, shift)

# elif choice == "2":
#     input_path = input("Enter path to encrypted image file: ")
#     shift = int(input("Enter shift value used for encryption (1-255): "))
#     decrypt_image(input_path, shift)

# else:
#     print("Invalid choice! Please enter 1 or 2.")

from PIL import Image
import numpy as np 

# def encrypt(input_path , shift):
#     # step 1 Open the Image
#     image = Image.open(input_path)
#     # step 2 convert the image into pixels
#     pixels = np.array(image).astype(np.int16)
#     # step 3 shifts the pixels
#     encrypted_pixels = ((pixels + shift)% 256).astype(np.uint8)
#     # step 4 form the encrypted image from the pixels
#     encrypted_image = Image.fromarray(encrypted_pixels)
#     # step 5 save the image
#     encrypted_image.save("encrypted_image.png")
#     print("Encrypted image is saved")


# def decrypt(input_path , shift):
#     #step 1 open the image
#     image = Image.open(input_path)
#     #step 2 convert to pixesl
#     pixels = np.array(image).astype(np.int16)
#     #step 3 shift the pixels
#     encrypted_pixels = ((pixels-shift)%256).astype(np.uint8)
#     #step 4 genrate the image from encrypted pixels
#     decrypted_image = Image.fromarray(encrypted_pixels)
#     #step 5 : save the image
#     decrypted_image.save("decrypted_image.png")
#     print("Decrypted image is saved ")

# def encrypt_image(input_path, shift):
#     image = Image.open(input_path)
#     pixels = np.array(image).astype(np.int16)
#     encrypted_pixels = ((pixels + shift) % 256).astype(np.uint8)
#     encrypted_image = Image.fromarray(encrypted_pixels)
#     encrypted_image.save("encrypted_image.png")
#     print("Encrypted image saved as encrypted_image.png")
def encrypt(input_path , shift):
    image = Image.open(input_path)
    pixels = np.array(image).astype(np.int16)
    encrypted_pixels = ((pixels + shift)% 256).astype(np.uint8)
    encrypted_image = Image.fromarray(encrypted_pixels)
    encrypted_image.save("encrypted_image.png")
    print("Encrypted image saved as encrypted_image.png")

def decrypt(input_path, shift):
    # image = Image.open(input_path)
    # pixels = np.array(image).astype(np.int16)
    # decrypted_pixels = ((pixels - shift) % 256).astype(np.uint8)
    # decrypted_image = Image.fromarray(decrypted_pixels)
    # decrypted_image.save("decrypted_image.png")
    # print("Decrypted image saved as decrypted_image.png")
    image = Image.open(input_path)
    pixels = np.array(image).astype(np.int16)
    decrypted_pixels = ((pixels-shift) % 256).astype(np.uint8)
    decrypted_image = Image.fromarray(decrypted_pixels)
    decrypted_image.save("decrypted_image.png")
    print("Image saved : Decrypted")

print("This in image encryption / decryption algorithm")
print("Choice 1 : Encrypt the image")
print("Choice 2 : Decrypt the image")

choice = input("Enter the choice : ")


if choice == "1":
    print("Encrypting the image")
    path = input("Enter the image path : ")
    shifts = int(input("Enter the number of the shifts : "))
    encrypt(path , shifts)

if choice == "2":
    print("Decrypting the image")
    path = input("Enter the image path : ")
    shifts = int(input("Enter the number of the shifts : "))
    decrypt(path , shifts)

else :
    print("Enter the valid choice : ")


