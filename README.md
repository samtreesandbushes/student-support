# Creative coding and physical computing

Code examples and sketches from my teaching and my own work at the Iceland University of the Arts (Listaháskóli Íslands, LHÍ): from the hackspace, from interactive media courses, and from the *Ideas and Technology* course in Product Design. Many were written with or for students to get an artwork's electronics or code working, so they're practical starting points rather than polished libraries.

**Contents:** [Arduino](#arduino) · [Processing](#processing) · [p5.js](#p5js) · [Ideas and Technology](#ideas-and-technology-product-design) · [Other tools](#other-tools) · [Licence and students' work](#licence-and-students-work)

## Arduino

### Motors and servos

- [DC motor test](examples/DCMotorTest/): drives a DC motor with the Adafruit Motor Shield v2
- [Ultrasonic-controlled motor](examples/ultrasonic_controlled_motor/): motor speed set by an HC-SR04 distance sensor
- [Smoothed flex sensor to servo](examples/smoothFlexServo/): a flex sensor moving a servo, with smoothed readings
- [Servo sweep sculpture](examples/ServoSweepSculpture/): servo sweep for a kinetic sculpture
- [Chair button servos](examples/ChairButtonServos/): two servos taking turns to press buttons on a chair, with random pauses
- [Screaming man](examples/screamingMan/): servo plus DC motor control for an animated figure
- [Animated figure sample code](examples/ka03_sample_code/): servo and DC motor sample code

### Sensors

- [Water sensor and vibration motors](examples/WaterSensor4VibrationMotors/): a water sensor on an analog pin switching vibration motors through the Motor Shield
- [Pond sensor, head vibrator](examples/PondSensor_HeadVibrator/): pond-dipping sensor driving a vibration motor
- [Pond sensor, small vibration motors](examples/PondSensor_SmallVibrationMotors/): the same sensor driving small vibration motors

### Sound and printing

- [MP3 module tests](examples/SOUND%20module%20tests%20arduino/): playing MP3s from a Catalex serial MP3 player module, with test sound files
- [Thermal printer handwriting](examples/thermal%20printer/handwriting_test/): printing scanned handwriting on an Adafruit thermal printer, plus Adafruit's Processing sketch for converting images

## Processing

- [Leap Motion](examples/LEAP%20MOTION/): gesture-controlled drawing, images and shapes
- [Computer vision](examples/computer%20vision/): OpenCV face tracking controlling drawing, images and particles; motion tracking controlling sound
- [Eyeball controller](examples/eyeballCONTROLLER/): eyes that follow a face seen by the webcam
- [GENKI](examples/GENKI/): a MIDI controller (via The MidiBus) crossfading between images
- [GENKI goat](examples/GENKI%20GOAT/): a second version of the MIDI image crossfader

## p5.js

The first sketches below are folders in this repository: each has an `index.html` you can open in a browser or paste into the [p5.js web editor](https://editor.p5js.org/). The rest link to live sketches in [my p5.js editor account](https://editor.p5js.org/samtrees/sketches), where they run as they are and can be duplicated and changed. Where I made several versions of a sketch, the most developed one is listed.

Some build on [ml5.js](https://ml5js.org/) examples, and those marked Generative Gestaltung adapt examples from *Generative Design* (Bohnacker, Gross, Laub and Lazzeroni), [Apache 2.0 licensed](https://github.com/generative-design/Code-Package-p5.js). Some need a webcam, a microphone, a Leap Motion controller or an Arduino on a serial port. More small teaching examples run in my [OpenProcessing curation](https://openprocessing.org/curation/91417).

### In this repository

- [Earthquake-controlled rabbit with spoken word](examples/Earthquake_controlled_rabbit_with_spoken_word_2022_03_19_16_11_28/): live USGS earthquake data animating an image, with speech synthesis
- [Randomised iNaturalist gallery](examples/Randomised_iNaturalist_gallery_2022_03_19_16_11_11/): a randomised full-screen gallery of photos
- [Simple mouse-controlled video blur](examples/Simple_mouse_controlled_video_blur_2022_03_19_16_11_55/): webcam feed with a mouse-controlled blur
- [Replaceable box scripture](examples/replaceable_box_scripture_2022_03_19_16_12_38/): random words swapped every few seconds, using RiTa
- [Spinning 3D model with text](examples/Spinning_3D_model_with_text/): a 3D model (for example a 3D scan) spinning beside a block of text, in WEBGL

### Data and sound

- [Earthquake example](https://editor.p5js.org/samtrees/sketches/sKedlX_QR) (2022)
- [Earthquakes basic](https://editor.p5js.org/samtrees/sketches/i6hDyuPC5) (2022)
- [Earthquakes: using coordinates](https://editor.p5js.org/samtrees/sketches/tbJS9UINK) (2022)
- [Drawing with earthquakes](https://editor.p5js.org/samtrees/sketches/k5SnWmJTg) (2022)
- [Seismograph, kind of](https://editor.p5js.org/samtrees/sketches/4zgaunJE2) (2022)
- [Earthquake-controlled rabbit with spoken word](https://editor.p5js.org/samtrees/sketches/HBjuRXqD2z) (2022)
- [Earthquake-controlled rabbit with spoken word: words](https://editor.p5js.org/samtrees/sketches/1ML9KOtDC) (2022)
- [Earthquake-controlled rabbit with spoken word: song](https://editor.p5js.org/samtrees/sketches/ptQClVzhw) (2022)
- [Basic speech sample](https://editor.p5js.org/samtrees/sketches/Pm4L4ARPS) (2022)
- [Speech example II](https://editor.p5js.org/samtrees/sketches/DJjaXByYt) (2022)
- [Mouse-controlled mp3](https://editor.p5js.org/samtrees/sketches/NXRlG5DQC) (2022)
- [Sonification of weather](https://editor.p5js.org/samtrees/sketches/NMEGdlMh6) (2022)
- [Synth tune](https://editor.p5js.org/samtrees/sketches/L4RVl2o6V) (2025)
- [Accelerometer data in 3D](https://editor.p5js.org/samtrees/sketches/Y1RCfaJh9) (2023)
- [Serial port test](https://editor.p5js.org/samtrees/sketches/8-oEpc2ul) (2022)

### Images and galleries

- [Random image at a random but centralised x value, on 3 rows](https://editor.p5js.org/samtrees/sketches/XSZMk4EJu) (2022)
- [Randomised gallery using shuffle, for loops and a variable number of images](https://editor.p5js.org/samtrees/sketches/-mbfa7XBR) (2022)
- [Randomised iNaturalist gallery](https://editor.p5js.org/samtrees/sketches/HONDMK7Tz) (2022)
- [Arrays and for loops](https://editor.p5js.org/samtrees/sketches/i4L872pQq) (2024)
- [Image and ball moving](https://editor.p5js.org/samtrees/sketches/8F_AxWRsR) (2024)
- [Image controlled by arrow keys](https://editor.p5js.org/samtrees/sketches/F0Kidx7zH) (2024)
- [Click n spin](https://editor.p5js.org/samtrees/sketches/HszfBtjXHl) (2024)
- [Insect raster, saved to PDF](https://editor.p5js.org/samtrees/sketches/bx_lyJ_6k) (2024)
- [Rasterising, after Generative Gestaltung](https://editor.p5js.org/samtrees/sketches/UDfoLsJ7q) (2022)

### Scrolling and mouseover

- [Scrolling automatically](https://editor.p5js.org/samtrees/sketches/2tfR4NHbi) (2024)
- [Scrolling to white](https://editor.p5js.org/samtrees/sketches/JJB9e2bAF) (2024)
- [Scrolling infinite](https://editor.p5js.org/samtrees/sketches/TQmSk_JHI) (2024)
- [Scroll effect tests](https://editor.p5js.org/samtrees/sketches/brAqgaFOF) (2024)
- [Scroll to change image](https://editor.p5js.org/samtrees/sketches/TXDAQ_Z9A) (2024)
- [Scroll to change image 002](https://editor.p5js.org/samtrees/sketches/3YzUfAXJj) (2024)
- [Scroll to change image 003](https://editor.p5js.org/samtrees/sketches/0UEus6h00) (2024)
- [Scroll to change image 004](https://editor.p5js.org/samtrees/sketches/lBZ52fKvh) (2024)
- [Basic scroll control of images in an array](https://editor.p5js.org/samtrees/sketches/aqE7hSLPhu) (2024)
- [Mouseover text to control an image](https://editor.p5js.org/samtrees/sketches/O7byV19T0Z) (2024)
- [Mouseover image adds an info box](https://editor.p5js.org/samtrees/sketches/dfmilk1qP) (2024)
- [Mouseover box to reveal an image](https://editor.p5js.org/samtrees/sketches/Qw3c1HJ6Z) (2024)
- [Mouseover moving image](https://editor.p5js.org/samtrees/sketches/VBBme0z-w) (2024)
- [Mouseover image change](https://editor.p5js.org/samtrees/sketches/BMWeMn0af) (2024)
- [Building a file link structure](https://editor.p5js.org/samtrees/sketches/9tVDvcyYoq) (2024)

### Video and webcam

- [Livecam](https://editor.p5js.org/samtrees/sketches/zdlY-NqvU) (2022)
- [Livecam effect test](https://editor.p5js.org/samtrees/sketches/UYlHkksfP) (2022)
- [Wind sensor (Arduino) controlling a livecam](https://editor.p5js.org/samtrees/sketches/VMwvWOTbn) (2022)
- [Simple mouse-controlled video blur](https://editor.p5js.org/samtrees/sketches/_841py6gG) (2022)
- [Key-controlled video](https://editor.p5js.org/samtrees/sketches/BKa_S7fpB) (2023)
- [Basic video player](https://editor.p5js.org/samtrees/sketches/5o1-4Y2QR) (2023)
- [Video raster test](https://editor.p5js.org/samtrees/sketches/9cRwHHu3x) (2023)
- [Video with a play button](https://editor.p5js.org/samtrees/sketches/_ER54T6ZAS) (2024)
- [Basic video with controls](https://editor.p5js.org/samtrees/sketches/oIBXxYHEQ) (2024)
- [Basic video, random jumps](https://editor.p5js.org/samtrees/sketches/f0aAJpgIE) (2024)
- [Basic video, random jumps on mouse click](https://editor.p5js.org/samtrees/sketches/jUirRE5ps) (2024)
- [Video timeline control on mouse click](https://editor.p5js.org/samtrees/sketches/UkH8EPQGy) (2024)
- [Video timeline control on click and mouseX](https://editor.p5js.org/samtrees/sketches/Zxxs3Ifix) (2024)
- [Motion-activated colour change](https://editor.p5js.org/samtrees/sketches/2-QNtCPTU) (2025)
- [Motion-activated video](https://editor.p5js.org/samtrees/sketches/eL6yIQunc) (2025)

### Body, hand and object tracking (ml5)

- [ml5 PoseNet 2022, working](https://editor.p5js.org/samtrees/sketches/quozqqdWV) (2022)
- [PoseNet letter control](https://editor.p5js.org/samtrees/sketches/K-aMBZ0zC) (2022)
- [PoseNet letter control (2026 version)](https://editor.p5js.org/samtrees/sketches/5nyGCrvcJ) (2026)
- [PoseNet letter control with particles](https://editor.p5js.org/samtrees/sketches/-TGgDrzo8) (2023)
- [PoseNet letter-controlled grass](https://editor.p5js.org/samtrees/sketches/uyPWv5lRy) (2023)
- [PoseNet exploding type](https://editor.p5js.org/samtrees/sketches/hk0OokmsD) (2024)
- [Particles with PoseNet, step 1](https://editor.p5js.org/samtrees/sketches/msgNS8Wpv) (2024)
- [Particles with PoseNet, step 2](https://editor.p5js.org/samtrees/sketches/Tc27eqGbh) (2024)
- [Particles with PoseNet, ChatGPT collaboration](https://editor.p5js.org/samtrees/sketches/9KCBn71ww) (2024)
- [Simple PoseNet ellipse control](https://editor.p5js.org/samtrees/sketches/REBv9TWMO) (2024)
- [Nose size, basic](https://editor.p5js.org/samtrees/sketches/EA1wkHkCd) (2022)
- [Nose size, audio control](https://editor.p5js.org/samtrees/sketches/ecOw5yJl4) (2022)
- [Nose size, mp3 control](https://editor.p5js.org/samtrees/sketches/iFJp6XIiQ) (2022)
- [PoseNet new basic (2023)](https://editor.p5js.org/samtrees/sketches/106zRnseO) (2023)
- [Nose-controlled image, wrist-controlled sound](https://editor.p5js.org/samtrees/sketches/6PN0g0yVN) (2023)
- [Wrist-controlled sound and nose-controlled image](https://editor.p5js.org/samtrees/sketches/hMme36EQc) (2023)
- [Multiple wrist triggers](https://editor.p5js.org/samtrees/sketches/WzMWnrnpz) (2023)
- [PoseNet with sound and image](https://editor.p5js.org/samtrees/sketches/K73MXfTv2) (2024)
- [Hand pose example 1](https://editor.p5js.org/samtrees/sketches/qiCDC41G1) (2026)
- [Hand pose detection example 2](https://editor.p5js.org/samtrees/sketches/hbr25G_kR) (2026)
- [ml5 object detection triggering artefacts](https://editor.p5js.org/samtrees/sketches/rMLUw5yWy) (2023)

### Leap Motion

- [Leap Motion basic](https://editor.p5js.org/samtrees/sketches/yNW5JeCoI) (2022)
- [Leap Motion with sound](https://editor.p5js.org/samtrees/sketches/36V5zHsmL) (2022)
- [Text scatter with Leap Motion 001](https://editor.p5js.org/samtrees/sketches/UZl02kR3j) (2022)
- [Text scatter with Leap Motion 002](https://editor.p5js.org/samtrees/sketches/Oz_qYQyLN) (2022)
- [Breakout with Leap Motion](https://editor.p5js.org/samtrees/sketches/oSy3BoKZg) (2022)

### Type and generative drawing

- [Replaceable box scripture](https://editor.p5js.org/samtrees/sketches/F1Da7vS6W) (2022)
- [Generative text, edited](https://editor.p5js.org/samtrees/sketches/RHqHr49Wl) (2023)
- [Layers example](https://editor.p5js.org/samtrees/sketches/CW5UsnoMR) (2023)
- [3D text writer](https://editor.p5js.org/samtrees/sketches/Vlueb8scQ) (2024)
- [Generative Gestaltung P_2_3_3_01, modified](https://editor.p5js.org/samtrees/sketches/yCf7ZouF8) (2024)
- [Generative Gestaltung P_3_1_4_02, modified](https://editor.p5js.org/samtrees/sketches/-boM3Uwq1) (2024)
- [Randomised lines](https://editor.p5js.org/samtrees/sketches/SBS516HoA) (2024)
- [Randomised lines 2](https://editor.p5js.org/samtrees/sketches/vEUxTI59Y) (2024)
- [Randomised lines 3](https://editor.p5js.org/samtrees/sketches/okXFVWPhE) (2024)
- [Microplastic test 001](https://editor.p5js.org/samtrees/sketches/yThppFDBL) (2024)
- [Microplastic test 002](https://editor.p5js.org/samtrees/sketches/noxd9ygt4) (2024)
- [Microplastic test 003](https://editor.p5js.org/samtrees/sketches/w7o4PL87h) (2024)
- [Microplastic test 004](https://editor.p5js.org/samtrees/sketches/_0Kih-mTo) (2024)
- [Microplastic test 009](https://editor.p5js.org/samtrees/sketches/YGveAaeJD) (2024)
- [Microplastic test 012](https://editor.p5js.org/samtrees/sketches/U0_lajUeA) (2024)

### 3D

- [Basic 3D model with texture and image background](https://editor.p5js.org/samtrees/sketches/ZCGug4Iti) (2025)

### Teaching basics

- [Basic intro examples for p5](https://editor.p5js.org/samtrees/sketches/L-3fGg8i-) (2023)
- [Basic rectangle drawing](https://editor.p5js.org/samtrees/sketches/0czwdIk0w) (2022)
- [Sleep function examples](https://editor.p5js.org/samtrees/sketches/5keN1PB3K) (2022)
- [Slide puzzle, basic](https://editor.p5js.org/samtrees/sketches/U-B2JExtb) (2023)
- [Slide puzzle, finished](https://editor.p5js.org/samtrees/sketches/Xksio7OOK) (2024)

### Student projects

- [Student A: Leap Motion particles](https://editor.p5js.org/samtrees/sketches/ndSRWEh6v) (2022)
- [Student A: poster](https://editor.p5js.org/samtrees/sketches/m8nHJKr2g) (2022)
- [Student A: interactive poster](https://editor.p5js.org/samtrees/sketches/4kWvwS7F9) (2022)
- [Student B: scrolling](https://editor.p5js.org/samtrees/sketches/3qw7jEWZS) (2024)
- [Student B: sketch](https://editor.p5js.org/samtrees/sketches/w5APql39y) (2024)
- [Student C: mouseover image](https://editor.p5js.org/samtrees/sketches/UPsGsphy4) (2024)
- [Student C: web page at 1440 px](https://editor.p5js.org/samtrees/sketches/YxRhna5yU) (2024)
- [Student D: mouseover image change](https://editor.p5js.org/samtrees/sketches/kgfqWbg7h) (2024)
- [Student D: web page](https://editor.p5js.org/samtrees/sketches/ssr7jlSxWt) (2024)
- [Student E: first sketch](https://editor.p5js.org/samtrees/sketches/4cUIp80wQ) (2024)
- [Student E: with sound, first test](https://editor.p5js.org/samtrees/sketches/-HAl-hhh3) (2024)
- [Student F: web page](https://editor.p5js.org/samtrees/sketches/LAY-sFcwvK) (2024)
- [Student G: hand-tracking synth](https://editor.p5js.org/samtrees/sketches/7YBXCMAv0) (2025)
- [Student H: motion-activated video](https://editor.p5js.org/samtrees/sketches/b5VjBkKM1) (2025)
- [Inntak course web page](https://editor.p5js.org/samtrees/sketches/4H8eOdZ7xj) (2024)
- [Inntak web page template, tidier](https://editor.p5js.org/samtrees/sketches/B2eSbBoEZ) (2024)

Not listed: an interactive typeface grown from L-systems, developed with a student over many versions in 2024–25, where letters branch as you type, with controls for stroke weight and stored random angles. It's the student's project, so the sketches aren't shared here.

## Ideas and Technology (Product Design)

Student projects from the *Ideas and Technology* course, documented by their makers on Instructables. Some of the Arduino examples above were written for them.

### 2024

- [Fly Simulator (Fly Empathy Generator)](https://www.instructables.com/Fly-Simulator-Fly-Empathy-Generator/) by erlalindgud: a wearable fly suit for seeing the world as a housefly does
- [If a Root Hides Before You Tear It, Was It Ever There](https://www.instructables.com/If-a-Root-Hides-Before-You-Tear-It-Was-It-Ever-The/) by idunnlilja: a root in a concrete slab that rolls back under when you reach for it
- [THE MOSSPIT](https://www.instructables.com/THE-MOSSPIT/) by realpopefrancis: moss played as an instrument through a Makey Makey
- [Fairy RingsTopia](https://www.instructables.com/Fairy-RingsTopia/) by ingibjorg_a: an interactive fairy ring of mushrooms
- [Earth-sculpter](https://www.instructables.com/Earth-sculpter/) by katlamargret: a machine that squeezes mud into sculptures

### 2019

- [Expanding Mound](https://www.instructables.com/Expanding-Mound/) by aggimu: a mossy mound that expands and lights up as you come close
- [The Crying Rock](https://www.instructables.com/The-Crying-Rock/) by kristinsverr: a lava rock that cries when it hears a sound
- [Moving Moss](https://www.instructables.com/Moving-Moss/) by margretkatrin: moss that moves toward your hand and seems to breathe
- [Two Player Robo Putting](https://www.instructables.com/Two-Player-Robo-Putting/) by Daði14: a two-player mini-golf course with motorised obstacles
- [Vibrating Painting](https://www.instructables.com/Vibrating-Painting/) by ElínK6: a small landscape painting that shakes on the wall

## Other tools

- [TouchDesigner examples](examples/touch%20designer%20examples/): TouchDesigner projects, including Leap Motion particles
- [Shoe AR](examples/shoeAR/): a Spark AR face and object effect (Spark AR was discontinued in 2025)

## Licence and students' work

Many of these examples were made with or for students, for their own artworks. That work is **not** openly licensed: it stays with the people who made it, and is shared here only so others can learn from it. Student projects are listed without names.

Code I wrote myself is [MIT](LICENSE) licensed, and code adapted from libraries and other people keeps its original licence; details are in [CREDITS.md](CREDITS.md).

If your work is here and you would like it removed, or credited differently, please [open an issue](../../issues) and I'll sort it out.
