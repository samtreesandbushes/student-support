# student-support

Working examples from the hackspace at the Iceland University of the Arts. Most were written with or for students to get an artwork's electronics or code working, so they're practical starting points rather than polished libraries.

## Arduino

| Folder | What it does |
|---|---|
| `DCMotorTest/` | Drives a DC motor with the Adafruit Motor Shield v2 |
| `ultrasonic_controlled_motor/` | Motor speed controlled by an HC-SR04 ultrasonic distance sensor |
| `WaterSensor4VibrationMotors/` | Water sensor on an analog pin switching vibration motors via the Motor Shield |
| `PondSensor_HeadVibrator/`, `PondSensor_SmallVibrationMotors/` | Pond-dipping sensor driving vibration motors (two versions) |
| `smoothFlexServo/` | Flex sensor controlling a servo, with smoothed readings |
| `ServoSweepSculpture/` | Servo sweep for a kinetic sculpture |
| `ChairButtonServos/` | Two servos taking turns to press buttons on a chair, with random pauses |
| `screamingMan/`, `ka03_sample_code/` | Servo plus DC motor control for an animated figure |
| `SOUND module tests arduino/` | Playing MP3s from a Catalex serial MP3 player module, with test sound files |
| `thermal printer/handwriting_test/` | Printing a bitmap (scanned handwriting) on an Adafruit thermal printer, plus Adafruit's Processing sketch for converting images to printer format |

## Processing

| Folder | What it does |
|---|---|
| `LEAP MOTION/` | Leap Motion hand tracking: gesture-controlled drawing, images and shapes |
| `computer vision/` | OpenCV face tracking controlling drawing, images and particles; motion tracking controlling sound |
| `eyeballCONTROLLER/` | Eyes that follow a face detected by the webcam |
| `GENKI/`, `GENKI GOAT/` | A MIDI controller (via The MidiBus library) crossfading between images |

## p5.js

Each folder contains an `index.html` you can open in a browser or paste into the [p5.js web editor](https://editor.p5js.org/).

Around 90 more of my p5.js sketches (data and sound, video, scrolling and mouseover, body and hand tracking, generative type) are listed by topic in [P5-SKETCHES.md](P5-SKETCHES.md), each linking to its live version in the p5.js web editor.

More small p5.js teaching examples (mouse clicks, mouseover, sound) run live in the browser in my [OpenProcessing curation](https://openprocessing.org/curation/91417).

| Folder | What it does |
|---|---|
| `Earthquake_controlled_rabbit_with_spoken_word_*/` | Live USGS earthquake data animating an image, with speech synthesis |
| `Randomised_iNaturalist_gallery_*/` | Randomised full-screen gallery of photos (iNaturalist images saved in `assets/`) |
| `Simple_mouse_controlled_video_blur_*/` | Webcam feed with a mouse-controlled blur |
| `replaceable_box_scripture_*/` | Text where random words are swapped every few seconds using RiTa |
| `Spinning_3D_model_with_text/` | A 3D model (for example a 3D scan) spinning beside a block of text, in WEBGL |

## Other tools

| Folder | What it does |
|---|---|
| `touch designer examples/` | TouchDesigner projects, including Leap Motion particles |
| `shoeAR/` | Spark AR face/object effect (Spark AR was discontinued in 2025) |

## Licence and students' work

Many of these examples were made with or for students, for their own artworks. That work is **not** openly licensed: it stays with the people who made it, and is shared here only so others can learn from it.

Code I wrote myself is [MIT](LICENSE) licensed, and code adapted from libraries and other people keeps its original licence; details are in [CREDITS.md](CREDITS.md).

If your work is here and you would like it removed, or credited differently, please [open an issue](../../issues) and I'll sort it out.
