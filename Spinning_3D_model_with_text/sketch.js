// A 3D model slowly spinning on the right; the text on the left is in index.html.
// Put your own model.obj and texture.png in this folder. Until you do,
// the sketch shows a rainbow-shaded torus so you can see it working.

let model3d = null;
let tex = null;
let angle = 0;

function setup() {
  createCanvas(windowWidth, windowHeight, WEBGL);
  noStroke();
  // Loaded here rather than in preload(), so a missing file doesn't leave
  // the sketch stuck on "Loading...": the torus shows until the model arrives.
  loadModel('model.obj', true, m => { model3d = m; }, () => console.log('No model.obj yet'));
  loadImage('texture.png', img => { tex = img; }, () => console.log('No texture.png yet'));
}

function draw() {
  background(245);
  orbitControl();

  ambientLight(150);
  directionalLight(255, 255, 255, 1, 0.5, -0.5);

  // The text on the left is in index.html: WEBGL canvases can only draw
  // text with a font file loaded through loadFont(), so HTML is simpler.

  // Right side: the spinning model
  push();
  translate(width / 4, 0, 0);
  rotateY(angle);
  if (tex) texture(tex); else normalMaterial();
  if (model3d) {
    scale(1, -1, 1);  // many OBJ files come in upside down
    model(model3d);   // loadModel(..., true) already resized it to fit
  } else {
    torus(min(width, height) / 8, min(width, height) / 20);
  }
  pop();

  angle += 0.01;
}

function windowResized() {
  resizeCanvas(windowWidth, windowHeight);
}
