# Logisim image driver
![](screenshot.png)

# Steps
- install [logisim evolution](https://github.com/logisim-evolution/logisim-evolution)
- clone this repo
  ``` bash
  git clone https://github.com/YeaminSarder/logisim_image_driver
  cd logisim_image_driver
  ```
- open [image.circ](image.circ) in logisim evolution
- load [monalisa.bin](monalisa.bin) in the ram
- run the simulation and wait for the image to appear

# ram file format
- ram size `256*256*4*8` bits
- r g b 0 r g b 0 ..... r g b 0

# making your ram file
- compile the [img2raw.cpp](img2raw.cpp)
  ``` bash
  g++ img2raw.cpp -o img2raw
  ```
- use img2raw to generate ram file
  ```
  ./img2raw monalisa.jpg > monalisa.bin
  ```
- load the monalisa.bin
- run and wait until the image is drawn
