from PIL import Image, ImageEnhance

def adjust_brightness(img, factor):
    enhancer = ImageEnhance.Brightness(img)
    return enhancer.enhance(factor)

def create_gif(input_file, output_file, num_frames):
    # Read the original image
    img = Image.open(input_file)
    
    # Create frames with increasing brightness
    frames = []
    for i in range(num_frames):
        factor = 1 + (i / (num_frames - 1)) * 1.5  # Brightness factor from 1.0 to 2.5
        brightened = adjust_brightness(img, factor)
        frames.append(brightened)

    # Save frames as a GIF
    frames[0].save(output_file, save_all=True, append_images=frames[1:], duration=100, loop=0)

    print(f"GIF saved as '{output_file}'")

if __name__ == "__main__":
    input_file = "cannon.jpg"  # Original image
    output_file = "cannon_brightness.gif"  # Output GIF
    num_frames = 10  # Number of frames

    create_gif(input_file, output_file, num_frames)
