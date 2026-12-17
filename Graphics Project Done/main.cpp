#include <windows.h>
#include <mmsystem.h>
#include <GL/glut.h>
#include <math.h>

#define PI 3.14159265358979323846

GLfloat angle = 0.0f;
GLfloat position = 0.0f;
GLfloat speed = 0.1f;
GLfloat autoPosition = 8.8f;
GLfloat autoSpeed = 0.08f;
bool night = false;
bool evening = false;
bool raining = false;
bool winter = false;
bool paused = false;
GLfloat rainPosition = 0.0f;
GLfloat rainSpeed = 0.20f;
GLfloat humanPosition = 0.0f;
GLfloat manPosition = 15.7f;
GLfloat boyPosition = 9.0f;
GLfloat walkAngle = 0.0f;
GLfloat boatPosition = 10.0f;
GLfloat boatSpeed = 0.035f;
GLfloat waterPosition = 0.0f;
GLfloat waterSpeed = 0.045f;


GLfloat direction = 1.0f;
void display();
void displayNight();

void update(int value) {
    if(!paused) {
        if(position > 15.0f)
            position = -5.0f;

        if(position < -5.0f) position = 15.0f;
        position += speed * direction;

    }
    glutPostRedisplay();
    glutTimerFunc(100, update, 0);
}

void update1(int value) {
    if(!paused) {
        if(autoPosition > 24.0f)
            autoPosition = -1.1f;
        if(autoPosition < -1.1f) autoPosition = 24.0f;
        autoPosition += autoSpeed * direction;
    }
    glutPostRedisplay();
    glutTimerFunc(100, update1, 0);
}

void update2(int value) {
    if(!paused) {
        humanPosition += 0.012f;
        if(humanPosition > 1.0f) humanPosition = 0.0f;
    }
    glutPostRedisplay();
    glutTimerFunc(100, update2, 0);
}

void update3(int value) {
    if(!paused) {
        manPosition -= 0.035f;
        if(manPosition < 8.5f) manPosition = 15.7f;
    }
    glutPostRedisplay();
    glutTimerFunc(100, update3, 0);
}

void update4(int value) {
    if(!paused) {
        boyPosition += 0.025f;
        if(boyPosition > 15.7f) boyPosition = 9.0f;
    }
    glutPostRedisplay();
    glutTimerFunc(100, update4, 0);
}

void update5(int value) {
    if(!paused) {
        walkAngle += 25.0f;
        if(walkAngle >= 360.0f) walkAngle = 0.0f;
    }
    glutPostRedisplay();
    glutTimerFunc(100, update5, 0);
}

void update6(int value) {
    if(!paused) {
        if(boatPosition > 17.4f) boatPosition = -1.4f;
        boatPosition += boatSpeed;
    }
    glutPostRedisplay();
    glutTimerFunc(100, update6, 0);
}

void update7(int value) {
    if(!paused) {
        if(waterPosition > 4.0f) waterPosition -= 4.0f;
        waterPosition += waterSpeed;
    }
    glutPostRedisplay();
    glutTimerFunc(100, update7, 0);
}

void update8(int value) {
    if(!paused && raining) {
        rainPosition -= rainSpeed;
        if(rainPosition <= -1.0f) rainPosition += 1.0f;
    }
    glutPostRedisplay();
    glutTimerFunc(100, update8, 0);
}

void Idle() {
    glutPostRedisplay();
}

void drawVillage() {
    int i;
    int triangleAmount = 100;
    GLfloat twicePi = 2.0f * PI;
    GLfloat x, y, radius, radiusX, radiusY;

    if(raining) {
        if(night) glClearColor(0.025f,0.035f,0.09f,1);
        else if(evening) glClearColor(0.29f,0.30f,0.36f,1);
        else glClearColor(0.40f,0.46f,0.52f,1);
    }
    else if(winter) {
        if(night) glClearColor(0.16f,0.19f,0.25f,1);
        else if(evening) glClearColor(0.70f,0.65f,0.62f,1);
        else glClearColor(0.76f,0.80f,0.82f,1);
    }
    else if(night)
        glClearColor(0.03f,0.05f,0.16f,1);
    else if(evening)
        glClearColor(0.98f,0.48f,0.22f,1);
    else
        glClearColor(0.13f,0.63f,0.94f,1);
    glClear(GL_COLOR_BUFFER_BIT);
    glLoadIdentity();
    // Sky clouds
    // Cloud
    if(raining)
        glColor3f(0.32f, 0.35f, 0.40f);
    else if(winter)
        glColor3f(0.73f, 0.75f, 0.77f);
    else if(night)
        glColor3f(0.480f, 0.480f, 0.480f);
    else if(evening)
        glColor3f(0.885f, 0.705f, 0.555f);
    else
    glColor3f(1.0f, 1.0f, 1.0f);
    x = 5.35f; y = 7.85f;
    radius = 0.28f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 5.68f; y = 7.93f;
    radius = 0.43f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 6.0f; y = 8.13f;
    radius = 0.52f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 6.4f; y = 7.93f;
    radius = 0.43f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 6.72f; y = 7.85f;
    radius = 0.28f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    // Cloud
    if(raining)
        glColor3f(0.32f, 0.35f, 0.40f);
    else if(winter)
        glColor3f(0.73f, 0.75f, 0.77f);
    else if(night)
        glColor3f(0.480f, 0.480f, 0.480f);
    else if(evening)
        glColor3f(0.885f, 0.705f, 0.555f);
    else
    glColor3f(1.0f, 1.0f, 1.0f);
    x = 9.75f; y = 7.55f;
    radius = 0.28f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 10.08f; y = 7.63f;
    radius = 0.43f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 10.4f; y = 7.83f;
    radius = 0.52f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 10.8f; y = 7.63f;
    radius = 0.43f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 11.12f; y = 7.55f;
    radius = 0.28f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    // Sun or moon (hidden during rain)
    if(!raining) {
    if(night)
        glColor3f(0.95f, 0.95f, 0.85f);
    else if(evening)
        glColor3f(0.885f, 0.644f, 0.158f);
    else
    glColor3f(1.0f, 0.91f, 0.25f);
    x = 14.3f; y = 7.85f;
    if(evening) {
        y = 5.35f;
        glColor3f(1.0f, 0.35f, 0.08f);
    }
    if(winter && !night) glColor3f(0.94f, 0.88f, 0.68f);
    radius = 0.57f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    }

    if(night && !raining) {
        glColor3f(1.0f, 1.0f, 1.0f);
        glLineWidth(2.0f);
        glBegin(GL_LINES);
        glVertex2f(1.0f, 8.5f);
        glVertex2f(1.0f, 8.535f);
        glVertex2f(3.5f, 8.1f);
        glVertex2f(3.5f, 8.135f);
        glVertex2f(8.0f, 8.6f);
        glVertex2f(8.0f, 8.635f);
        glVertex2f(12.5f, 8.6f);
        glVertex2f(12.5f, 8.635f);
        glVertex2f(15.5f, 8.4f);
        glVertex2f(15.5f, 8.435f);
        glEnd();
    }

    // Distant bushes
    if(winter && night)
        glColor3f(0.190f, 0.309f, 0.194f);
    else if(winter && evening)
        glColor3f(0.354f, 0.523f, 0.358f);
    else if(winter)
        glColor3f(0.400f, 0.650f, 0.410f);
    else if(night)
        glColor3f(0.005f, 0.254f, 0.014f);
    else if(evening)
        glColor3f(0.034f, 0.385f, 0.041f);
    else
    glColor3f(0.01f, 0.53f, 0.03f);
    x = 0.0f; y = 4.05f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 0.72f; y = 4.19f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 1.44f; y = 4.33f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 2.16f; y = 4.05f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 2.88f; y = 4.19f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 3.6f; y = 4.33f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 4.32f; y = 4.05f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 5.04f; y = 4.19f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 5.76f; y = 4.33f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 6.48f; y = 4.05f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 7.2f; y = 4.19f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 7.92f; y = 4.33f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 8.64f; y = 4.05f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 9.36f; y = 4.19f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 10.08f; y = 4.33f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 10.8f; y = 4.05f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 11.52f; y = 4.19f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 12.24f; y = 4.33f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 12.96f; y = 4.05f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 13.68f; y = 4.19f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 14.4f; y = 4.33f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 15.12f; y = 4.05f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 15.84f; y = 4.19f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 16.56f; y = 4.33f;
    radius = 0.55f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    // Green field
    if(winter && night)
        glColor3f(0.261f, 0.372f, 0.192f);
    else if(winter && evening)
        glColor3f(0.482f, 0.611f, 0.355f);
    else if(winter)
        glColor3f(0.549f, 0.779f, 0.405f);
    else if(night)
        glColor3f(0.154f, 0.384f, 0.010f);
    else if(evening)
        glColor3f(0.300f, 0.569f, 0.036f);
    else
    glColor3f(0.32f, 0.8f, 0.02f);
    glBegin(GL_QUADS);
    glVertex2f(0.0f, 0.0f);
    glVertex2f(16.0f, 0.0f);
    glVertex2f(16.0f, 3.8f);
    glVertex2f(0.0f, 3.8f);
    glEnd();
    // Road
    if(night)
        glColor3f(0.120f, 0.120f, 0.120f);
    else if(evening)
        glColor3f(0.240f, 0.195f, 0.158f);
    else
    glColor3f(0.25f, 0.25f, 0.25f);
    glBegin(GL_QUADS);
    glVertex2f(0.0f, 3.19f);
    glVertex2f(16.0f, 3.19f);
    glVertex2f(16.0f, 3.5f);
    glVertex2f(0.0f, 3.5f);
    glEnd();
    // Small haystack
    if(night)
        glColor3f(0.480f, 0.379f, 0.010f);
    else if(evening)
        glColor3f(0.885f, 0.562f, 0.036f);
    else
        glColor3f(1.0f, 0.79f, 0.02f);
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(8.43f, 3.60f);
    for(i = 0; i <= 50; i++) {
        glVertex2f(8.43f + 0.32f * cos(i * PI / 50),
                   3.60f + 0.60f * sin(i * PI / 50));
    }
    glEnd();
    glLineWidth(2);
    glBegin(GL_LINES);
    glVertex2f(8.43f, 4.18f);
    glVertex2f(8.33f, 4.31f);
    glVertex2f(8.43f, 4.18f);
    glVertex2f(8.43f, 4.35f);
    glVertex2f(8.43f, 4.18f);
    glVertex2f(8.53f, 4.31f);
    glEnd();
    glLineWidth(1);

    // Cow body
    if(night)
        glColor3f(0.48f, 0.48f, 0.48f);
    else if(evening)
        glColor3f(0.885f, 0.705f, 0.555f);
    else
        glColor3f(1.0f, 1.0f, 1.0f);
    glBegin(GL_POLYGON);
    glVertex2f(9.057f, 3.758f);
    glVertex2f(9.457f, 3.758f);
    glVertex2f(9.489f, 3.806f);
    glVertex2f(9.489f, 3.95f);
    glVertex2f(9.441f, 3.998f);
    glVertex2f(9.057f, 3.998f);
    glEnd();

    // Cow head and neck
    glBegin(GL_POLYGON);
    glVertex2f(8.897f, 3.87f);
    glVertex2f(8.969f, 4.014f);
    glVertex2f(9.057f, 4.03f);
    glVertex2f(9.121f, 3.95f);
    glVertex2f(9.121f, 3.774f);
    glVertex2f(9.049f, 3.87f);
    glVertex2f(8.929f, 3.846f);
    glEnd();

    // Cow legs
    glBegin(GL_QUADS);
    glVertex2f(9.073f, 3.59f);
    glVertex2f(9.109f, 3.59f);
    glVertex2f(9.109f, 3.79f);
    glVertex2f(9.073f, 3.79f);
    glVertex2f(9.153f, 3.59f);
    glVertex2f(9.189f, 3.59f);
    glVertex2f(9.189f, 3.79f);
    glVertex2f(9.153f, 3.79f);
    glVertex2f(9.361f, 3.59f);
    glVertex2f(9.397f, 3.59f);
    glVertex2f(9.397f, 3.79f);
    glVertex2f(9.361f, 3.79f);
    glVertex2f(9.441f, 3.59f);
    glVertex2f(9.477f, 3.59f);
    glVertex2f(9.477f, 3.79f);
    glVertex2f(9.441f, 3.79f);
    glEnd();

    // Cow ears and horns
    glBegin(GL_TRIANGLES);
    glVertex2f(8.985f, 3.998f);
    glVertex2f(8.937f, 4.07f);
    glVertex2f(9.033f, 4.022f);
    glVertex2f(9.033f, 4.014f);
    glVertex2f(9.073f, 4.086f);
    glVertex2f(9.081f, 3.998f);
    glEnd();

    // Cow tail
    glLineWidth(2);
    glBegin(GL_LINES);
    glVertex2f(9.473f, 3.958f);
    glVertex2f(9.513f, 3.862f);
    glVertex2f(9.513f, 3.862f);
    glVertex2f(9.497f, 3.734f);
    glEnd();
    glLineWidth(1);

    // Cow eye
    glColor3f(0.0f, 0.0f, 0.0f);
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(8.993f, 3.966f);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(8.993f + 0.0112f * cos(i * twicePi / triangleAmount),
                   3.966f + 0.0112f * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    // Small houses
    // House
    // Wall
    if(winter && night)
        glColor3f(0.418f, 0.388f, 0.325f);
    else if(winter && evening)
        glColor3f(0.763f, 0.634f, 0.503f);
    else if(winter)
        glColor3f(0.875f, 0.813f, 0.683f);
    else if(night)
        glColor3f(0.480f, 0.418f, 0.288f);
    else if(evening)
        glColor3f(0.885f, 0.617f, 0.343f);
    else
    glColor3f(1.0f, 0.87f, 0.6f);
    glBegin(GL_QUADS);
    glVertex2f(9.68f, 3.7f);
    glVertex2f(10.8f, 3.7f);
    glVertex2f(10.8f, 4.196f);
    glVertex2f(9.68f, 4.196f);
    glEnd();
    // Foundation
    if(winter && night)
        glColor3f(0.302f, 0.302f, 0.302f);
    else if(winter && evening)
        glColor3f(0.556f, 0.513f, 0.477f);
    else if(winter)
        glColor3f(0.635f, 0.635f, 0.635f);
    else if(night)
        glColor3f(0.240f, 0.240f, 0.240f);
    else if(evening)
        glColor3f(0.455f, 0.365f, 0.290f);
    else
    glColor3f(0.5f, 0.5f, 0.5f);
    glBegin(GL_QUADS);
    glVertex2f(9.68f, 3.636f);
    glVertex2f(10.8f, 3.636f);
    glVertex2f(10.8f, 3.716f);
    glVertex2f(9.68f, 3.716f);
    glEnd();
    // Roof
    if(winter && night)
        glColor3f(0.406f, 0.192f, 0.194f);
    else if(winter && evening)
        glColor3f(0.742f, 0.357f, 0.358f);
    else if(winter)
        glColor3f(0.851f, 0.405f, 0.410f);
    else if(night)
        glColor3f(0.456f, 0.010f, 0.014f);
    else if(evening)
        glColor3f(0.842f, 0.039f, 0.041f);
    else
    glColor3f(0.95f, 0.02f, 0.03f);
    glBegin(GL_POLYGON);
    glVertex2f(9.5904f, 4.164f);
    glVertex2f(10.8896f, 4.164f);
    glVertex2f(10.5504f, 4.516f);
    glVertex2f(9.9296f, 4.516f);
    glEnd();
    // Door
    if(winter && night)
        glColor3f(0.314f, 0.250f, 0.194f);
    else if(winter && evening)
        glColor3f(0.577f, 0.438f, 0.358f);
    else if(winter)
        glColor3f(0.659f, 0.525f, 0.410f);
    else if(night)
        glColor3f(0.264f, 0.130f, 0.014f);
    else if(evening)
        glColor3f(0.498f, 0.209f, 0.041f);
    else
    glColor3f(0.55f, 0.27f, 0.03f);
    glBegin(GL_QUADS);
    glVertex2f(10.1344f, 3.6904f);
    glVertex2f(10.3584f, 3.6904f);
    glVertex2f(10.3584f, 4.0584f);
    glVertex2f(10.1344f, 4.0584f);
    glEnd();
    if(winter && night)
        glColor3f(0.418f, 0.383f, 0.199f);
    else if(winter && evening)
        glColor3f(0.763f, 0.627f, 0.363f);
    else if(winter)
        glColor3f(0.875f, 0.803f, 0.419f);
    else if(night)
        glColor3f(0.480f, 0.408f, 0.024f);
    else if(evening)
        glColor3f(0.885f, 0.603f, 0.052f);
    else
    glColor3f(1.0f, 0.85f, 0.05f);
    x = 10.32f; y = 3.8664f;
    radius = 0.0176f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    // Window
    glColor3f(0.08f, 0.05f, 0.01f);
    glBegin(GL_QUADS);
    glVertex2f(9.808f, 3.8664f);
    glVertex2f(9.984f, 3.8664f);
    glVertex2f(9.984f, 4.052f);
    glVertex2f(9.808f, 4.052f);
    glEnd();
    glColor3f(1.0f, 0.92f, 0.04f);
    glBegin(GL_QUADS);
    glVertex2f(9.8208f, 3.8792f);
    glVertex2f(9.9712f, 3.8792f);
    glVertex2f(9.9712f, 4.0392f);
    glVertex2f(9.8208f, 4.0392f);
    glEnd();
    // Window
    glColor3f(0.08f, 0.05f, 0.01f);
    glBegin(GL_QUADS);
    glVertex2f(10.496f, 3.8664f);
    glVertex2f(10.672f, 3.8664f);
    glVertex2f(10.672f, 4.052f);
    glVertex2f(10.496f, 4.052f);
    glEnd();
    glColor3f(1.0f, 0.92f, 0.04f);
    glBegin(GL_QUADS);
    glVertex2f(10.5088f, 3.8792f);
    glVertex2f(10.6592f, 3.8792f);
    glVertex2f(10.6592f, 4.0392f);
    glVertex2f(10.5088f, 4.0392f);
    glEnd();
    // House
    // Wall
    if(winter && night)
        glColor3f(0.418f, 0.388f, 0.325f);
    else if(winter && evening)
        glColor3f(0.763f, 0.634f, 0.503f);
    else if(winter)
        glColor3f(0.875f, 0.813f, 0.683f);
    else if(night)
        glColor3f(0.480f, 0.418f, 0.288f);
    else if(evening)
        glColor3f(0.885f, 0.617f, 0.343f);
    else
    glColor3f(1.0f, 0.87f, 0.6f);
    glBegin(GL_QUADS);
    glVertex2f(11.86f, 3.7f);
    glVertex2f(12.98f, 3.7f);
    glVertex2f(12.98f, 4.196f);
    glVertex2f(11.86f, 4.196f);
    glEnd();
    // Foundation
    if(winter && night)
        glColor3f(0.302f, 0.302f, 0.302f);
    else if(winter && evening)
        glColor3f(0.556f, 0.513f, 0.477f);
    else if(winter)
        glColor3f(0.635f, 0.635f, 0.635f);
    else if(night)
        glColor3f(0.240f, 0.240f, 0.240f);
    else if(evening)
        glColor3f(0.455f, 0.365f, 0.290f);
    else
    glColor3f(0.5f, 0.5f, 0.5f);
    glBegin(GL_QUADS);
    glVertex2f(11.86f, 3.636f);
    glVertex2f(12.98f, 3.636f);
    glVertex2f(12.98f, 3.716f);
    glVertex2f(11.86f, 3.716f);
    glEnd();
    // Roof
    if(winter && night)
        glColor3f(0.418f, 0.307f, 0.187f);
    else if(winter && evening)
        glColor3f(0.763f, 0.520f, 0.350f);
    else if(winter)
        glColor3f(0.875f, 0.645f, 0.395f);
    else if(night)
        glColor3f(0.480f, 0.250f, 0.000f);
    else if(evening)
        glColor3f(0.885f, 0.379f, 0.025f);
    else
    glColor3f(1.0f, 0.52f, 0.0f);
    glBegin(GL_POLYGON);
    glVertex2f(11.7704f, 4.164f);
    glVertex2f(13.0696f, 4.164f);
    glVertex2f(12.7304f, 4.516f);
    glVertex2f(12.1096f, 4.516f);
    glEnd();
    // Door
    if(winter && night)
        glColor3f(0.314f, 0.250f, 0.194f);
    else if(winter && evening)
        glColor3f(0.577f, 0.438f, 0.358f);
    else if(winter)
        glColor3f(0.659f, 0.525f, 0.410f);
    else if(night)
        glColor3f(0.264f, 0.130f, 0.014f);
    else if(evening)
        glColor3f(0.498f, 0.209f, 0.041f);
    else
    glColor3f(0.55f, 0.27f, 0.03f);
    glBegin(GL_QUADS);
    glVertex2f(12.3144f, 3.6904f);
    glVertex2f(12.5384f, 3.6904f);
    glVertex2f(12.5384f, 4.0584f);
    glVertex2f(12.3144f, 4.0584f);
    glEnd();
    if(winter && night)
        glColor3f(0.418f, 0.383f, 0.199f);
    else if(winter && evening)
        glColor3f(0.763f, 0.627f, 0.363f);
    else if(winter)
        glColor3f(0.875f, 0.803f, 0.419f);
    else if(night)
        glColor3f(0.480f, 0.408f, 0.024f);
    else if(evening)
        glColor3f(0.885f, 0.603f, 0.052f);
    else
    glColor3f(1.0f, 0.85f, 0.05f);
    x = 12.5f; y = 3.8664f;
    radius = 0.0176f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    // Window
    glColor3f(0.08f, 0.05f, 0.01f);
    glBegin(GL_QUADS);
    glVertex2f(11.988f, 3.8664f);
    glVertex2f(12.164f, 3.8664f);
    glVertex2f(12.164f, 4.052f);
    glVertex2f(11.988f, 4.052f);
    glEnd();
    glColor3f(1.0f, 0.92f, 0.04f);
    glBegin(GL_QUADS);
    glVertex2f(12.0008f, 3.8792f);
    glVertex2f(12.1512f, 3.8792f);
    glVertex2f(12.1512f, 4.0392f);
    glVertex2f(12.0008f, 4.0392f);
    glEnd();
    // Window
    glColor3f(0.08f, 0.05f, 0.01f);
    glBegin(GL_QUADS);
    glVertex2f(12.676f, 3.8664f);
    glVertex2f(12.852f, 3.8664f);
    glVertex2f(12.852f, 4.052f);
    glVertex2f(12.676f, 4.052f);
    glEnd();
    glColor3f(1.0f, 0.92f, 0.04f);
    glBegin(GL_QUADS);
    glVertex2f(12.6888f, 3.8792f);
    glVertex2f(12.8392f, 3.8792f);
    glVertex2f(12.8392f, 4.0392f);
    glVertex2f(12.6888f, 4.0392f);
    glEnd();
    // Wind turbine tower
    if(night)
        glColor3f(0.422f, 0.422f, 0.422f);
    else if(evening)
        glColor3f(0.782f, 0.623f, 0.491f);
    else
    glColor3f(0.88f, 0.88f, 0.88f);
    glBegin(GL_QUADS);
    glVertex2f(14.46f, 3.636f);
    glVertex2f(14.74f, 3.636f);
    glVertex2f(14.66f, 5.65f);
    glVertex2f(14.54f, 5.65f);
    glEnd();

    // Wind turbine blades rotation
    glPushMatrix();
    glTranslatef(14.6f, 5.65f, 0.0f);
    glRotatef(angle, 0.0f, 0.0f, 1.0f);
    if(night)
        glColor3f(0.480f, 0.480f, 0.480f);
    else if(evening)
        glColor3f(0.885f, 0.705f, 0.555f);
    else
    glColor3f(1.0f, 1.0f, 1.0f);
    glLineWidth(4.0f);
    glBegin(GL_LINES);
    glVertex2f(0.0f, 0.0f);
    glVertex2f(0.0f, 1.05f);
    glVertex2f(0.0f, 0.0f);
    glVertex2f(-0.909f, -0.525f);
    glVertex2f(0.0f, 0.0f);
    glVertex2f(0.909f, -0.525f);
    glEnd();
    glLineWidth(2);
    glPopMatrix();

    // Wind turbine center
    if(night)
        glColor3f(0.346f, 0.346f, 0.346f);
    else if(evening)
        glColor3f(0.644f, 0.515f, 0.407f);
    else
    glColor3f(0.72f, 0.72f, 0.72f);
    x = 14.6f; y = 5.65f;
    radius = 0.11f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    // Moving auto rickshaw
    glPushMatrix();
    glTranslatef(autoPosition, 0.0f, 0.0f);

    // Green body
    if(night)
        glColor3f(0.019f, 0.264f, 0.096f);
    else if(evening)
        glColor3f(0.059f, 0.399f, 0.131f);
    else
    glColor3f(0.04f, 0.55f, 0.20f);
    glBegin(GL_POLYGON);
    glVertex2f(0.0f, 3.30f);
    glVertex2f(1.02f, 3.30f);
    glVertex2f(1.02f, 3.51f);
    glVertex2f(0.72f, 3.80f);
    glVertex2f(0.0f, 3.80f);
    glEnd();

    // Black roof
    if(night)
        glColor3f(0.058f, 0.058f, 0.058f);
    else if(evening)
        glColor3f(0.128f, 0.107f, 0.089f);
    else
    glColor3f(0.12f, 0.12f, 0.12f);
    glBegin(GL_QUADS);
    glVertex2f(-0.03f, 3.73f);
    glVertex2f(0.79f, 3.73f);
    glVertex2f(0.72f, 3.83f);
    glVertex2f(-0.03f, 3.83f);
    glEnd();

    // Passenger opening
    if(night)
        glColor3f(0.072f, 0.086f, 0.077f);
    else if(evening)
        glColor3f(0.154f, 0.147f, 0.110f);
    else
    glColor3f(0.15f, 0.18f, 0.16f);
    glBegin(GL_QUADS);
    glVertex2f(0.09f, 3.44f);
    glVertex2f(0.53f, 3.44f);
    glVertex2f(0.53f, 3.71f);
    glVertex2f(0.09f, 3.71f);
    glEnd();

    // Front window
    if(night)
        glColor3f(0.312f, 0.418f, 0.461f);
    else if(evening)
        glColor3f(0.584f, 0.617f, 0.534f);
    else
    glColor3f(0.65f, 0.87f, 0.96f);
    glBegin(GL_QUADS);
    glVertex2f(0.62f, 3.53f);
    glVertex2f(0.94f, 3.53f);
    glVertex2f(0.74f, 3.71f);
    glVertex2f(0.62f, 3.71f);
    glEnd();

    // Wheels
    if(night)
        glColor3f(0.038f, 0.038f, 0.038f);
    else if(evening)
        glColor3f(0.094f, 0.079f, 0.067f);
    else
    glColor3f(0.08f, 0.08f, 0.08f);
    x = 0.19f; y = 3.30f;
    radius = 0.095f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();
    x = 0.83f; y = 3.30f;
    radius = 0.095f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();
    if(night)
        glColor3f(0.312f, 0.312f, 0.312f);
    else if(evening)
        glColor3f(0.584f, 0.467f, 0.370f);
    else
    glColor3f(0.65f, 0.65f, 0.65f);
    x = 0.19f; y = 3.30f;
    radius = 0.038f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();
    x = 0.83f; y = 3.30f;
    radius = 0.038f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    glPopMatrix();

    GLfloat redPosition = autoPosition - 8.0f;
    if(redPosition < -1.1f)
        redPosition += 25.1f;

    // Second moving auto rickshaw
    glPushMatrix();
    glTranslatef(redPosition, 0.0f, 0.0f);

    // Red body
    if(night)
        glColor3f(0.408f, 0.038f, 0.058f);
    else if(evening)
        glColor3f(0.756f, 0.079f, 0.089f);
    else
    glColor3f(0.85f, 0.08f, 0.12f);
    glBegin(GL_POLYGON);
    glVertex2f(0.0f, 3.30f);
    glVertex2f(1.02f, 3.30f);
    glVertex2f(1.02f, 3.51f);
    glVertex2f(0.72f, 3.80f);
    glVertex2f(0.0f, 3.80f);
    glEnd();

    // Black roof
    if(night)
        glColor3f(0.058f, 0.058f, 0.058f);
    else if(evening)
        glColor3f(0.128f, 0.107f, 0.089f);
    else
    glColor3f(0.12f, 0.12f, 0.12f);
    glBegin(GL_QUADS);
    glVertex2f(-0.03f, 3.73f);
    glVertex2f(0.79f, 3.73f);
    glVertex2f(0.72f, 3.83f);
    glVertex2f(-0.03f, 3.83f);
    glEnd();

    // Passenger opening
    if(night)
        glColor3f(0.072f, 0.086f, 0.077f);
    else if(evening)
        glColor3f(0.154f, 0.147f, 0.110f);
    else
    glColor3f(0.15f, 0.18f, 0.16f);
    glBegin(GL_QUADS);
    glVertex2f(0.09f, 3.44f);
    glVertex2f(0.53f, 3.44f);
    glVertex2f(0.53f, 3.71f);
    glVertex2f(0.09f, 3.71f);
    glEnd();

    // Front window
    if(night)
        glColor3f(0.312f, 0.418f, 0.461f);
    else if(evening)
        glColor3f(0.584f, 0.617f, 0.534f);
    else
    glColor3f(0.65f, 0.87f, 0.96f);
    glBegin(GL_QUADS);
    glVertex2f(0.62f, 3.53f);
    glVertex2f(0.94f, 3.53f);
    glVertex2f(0.74f, 3.71f);
    glVertex2f(0.62f, 3.71f);
    glEnd();

    // Wheels
    if(night)
        glColor3f(0.038f, 0.038f, 0.038f);
    else if(evening)
        glColor3f(0.094f, 0.079f, 0.067f);
    else
    glColor3f(0.08f, 0.08f, 0.08f);
    x = 0.19f; y = 3.30f;
    radius = 0.095f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();
    x = 0.83f; y = 3.30f;
    radius = 0.095f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();
    if(night)
        glColor3f(0.312f, 0.312f, 0.312f);
    else if(evening)
        glColor3f(0.584f, 0.467f, 0.370f);
    else
    glColor3f(0.65f, 0.65f, 0.65f);
    x = 0.19f; y = 3.30f;
    radius = 0.038f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();
    x = 0.83f; y = 3.30f;
    radius = 0.038f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    glPopMatrix();

    // Large tree and middle tree
    // Tree
    if(winter && night)
        glColor3f(0.314f, 0.252f, 0.196f);
    else if(winter && evening)
        glColor3f(0.577f, 0.441f, 0.360f);
    else if(winter)
        glColor3f(0.659f, 0.530f, 0.414f);
    else if(night)
        glColor3f(0.264f, 0.134f, 0.019f);
    else if(evening)
        glColor3f(0.498f, 0.215f, 0.046f);
    else
    glColor3f(0.55f, 0.28f, 0.04f);
    glBegin(GL_POLYGON);
    glVertex2f(0.088f, 2.25f);
    glVertex2f(1.012f, 2.25f);
    glVertex2f(0.847f, 5.3025f);
    glVertex2f(1.2925f, 6.2275f);
    glVertex2f(0.7975f, 6.505f);
    glVertex2f(0.3025f, 5.58f);
    glEnd();
    glBegin(GL_QUADS);
    glVertex2f(0.352f, 4.5625f);
    glVertex2f(0.682f, 5.1175f);
    glVertex2f(-0.5225f, 6.4125f);
    glVertex2f(-0.8525f, 6.2275f);
    glVertex2f(0.6325f, 4.9325f);
    glVertex2f(0.88f, 5.4875f);
    glVertex2f(1.9525f, 6.4125f);
    glVertex2f(1.705f, 6.7825f);
    glEnd();
    if(winter && night)
        glColor3f(0.192f, 0.307f, 0.190f);
    else if(winter && evening)
        glColor3f(0.358f, 0.520f, 0.352f);
    else if(winter)
        glColor3f(0.405f, 0.645f, 0.400f);
    else if(night)
        glColor3f(0.010f, 0.250f, 0.005f);
    else if(evening)
        glColor3f(0.042f, 0.379f, 0.030f);
    else
    glColor3f(0.02f, 0.52f, 0.01f);
    x = 0.55f; y = 7.1525f;
    radiusX = 1.155f; radiusY = 1.295f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radiusX * cos(i * twicePi / triangleAmount),
                   y + radiusY * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    if(winter && night)
        glColor3f(0.205f, 0.337f, 0.190f);
    else if(winter && evening)
        glColor3f(0.383f, 0.562f, 0.352f);
    else if(winter)
        glColor3f(0.434f, 0.707f, 0.400f);
    else if(night)
        glColor3f(0.038f, 0.312f, 0.005f);
    else if(evening)
        glColor3f(0.094f, 0.467f, 0.030f);
    else
    glColor3f(0.08f, 0.65f, 0.01f);
    x = -0.5225f; y = 6.5975f;
    radiusX = 0.99f; radiusY = 1.11f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radiusX * cos(i * twicePi / triangleAmount),
                   y + radiusY * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 1.705f; y = 6.5975f;
    radiusX = 0.99f; radiusY = 1.11f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radiusX * cos(i * twicePi / triangleAmount),
                   y + radiusY * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    // Tree
    if(winter && night)
        glColor3f(0.314f, 0.252f, 0.196f);
    else if(winter && evening)
        glColor3f(0.577f, 0.441f, 0.360f);
    else if(winter)
        glColor3f(0.659f, 0.530f, 0.414f);
    else if(night)
        glColor3f(0.264f, 0.134f, 0.019f);
    else if(evening)
        glColor3f(0.498f, 0.215f, 0.046f);
    else
    glColor3f(0.55f, 0.28f, 0.04f);
    glBegin(GL_POLYGON);
    glVertex2f(7.47f, 2.82f);
    glVertex2f(8.03f, 2.82f);
    glVertex2f(7.93f, 4.47f);
    glVertex2f(8.2f, 4.97f);
    glVertex2f(7.9f, 5.12f);
    glVertex2f(7.6f, 4.62f);
    glEnd();
    glBegin(GL_QUADS);
    glVertex2f(7.63f, 4.07f);
    glVertex2f(7.83f, 4.37f);
    glVertex2f(7.1f, 5.07f);
    glVertex2f(6.9f, 4.97f);
    glVertex2f(7.8f, 4.27f);
    glVertex2f(7.95f, 4.57f);
    glVertex2f(8.6f, 5.07f);
    glVertex2f(8.45f, 5.27f);
    glEnd();
    if(winter && night)
        glColor3f(0.192f, 0.307f, 0.190f);
    else if(winter && evening)
        glColor3f(0.358f, 0.520f, 0.352f);
    else if(winter)
        glColor3f(0.405f, 0.645f, 0.400f);
    else if(night)
        glColor3f(0.010f, 0.250f, 0.005f);
    else if(evening)
        glColor3f(0.042f, 0.379f, 0.030f);
    else
    glColor3f(0.02f, 0.52f, 0.01f);
    x = 7.75f; y = 5.47f;
    radius = 0.7f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    if(winter && night)
        glColor3f(0.205f, 0.337f, 0.190f);
    else if(winter && evening)
        glColor3f(0.383f, 0.562f, 0.352f);
    else if(winter)
        glColor3f(0.434f, 0.707f, 0.400f);
    else if(night)
        glColor3f(0.038f, 0.312f, 0.005f);
    else if(evening)
        glColor3f(0.094f, 0.467f, 0.030f);
    else
    glColor3f(0.08f, 0.65f, 0.01f);
    x = 7.1f; y = 5.17f;
    radius = 0.6f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    x = 8.45f; y = 5.17f;
    radius = 0.6f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    // River water (joined quads)
    if(night)
        glColor3f(0.005f, 0.254f, 0.456f);
    else if(evening)
        glColor3f(0.034f, 0.385f, 0.528f);
    else
        glColor3f(0.01f, 0.53f, 0.95f);
    glBegin(GL_QUADS);
    glVertex2f(0.0f, 0.0f);
    glVertex2f(1.0f, 0.0f);
    glVertex2f(1.0f, 1.7f);
    glVertex2f(0.0f, 1.8f);
    glVertex2f(1.0f, 0.0f);
    glVertex2f(2.0f, 0.0f);
    glVertex2f(2.0f, 1.5f);
    glVertex2f(1.0f, 1.7f);
    glVertex2f(2.0f, 0.0f);
    glVertex2f(3.0f, 0.0f);
    glVertex2f(3.0f, 1.4f);
    glVertex2f(2.0f, 1.5f);
    glVertex2f(3.0f, 0.0f);
    glVertex2f(4.0f, 0.0f);
    glVertex2f(4.0f, 1.5f);
    glVertex2f(3.0f, 1.4f);
    glVertex2f(4.0f, 0.0f);
    glVertex2f(5.0f, 0.0f);
    glVertex2f(5.0f, 1.7f);
    glVertex2f(4.0f, 1.5f);
    glVertex2f(5.0f, 0.0f);
    glVertex2f(6.0f, 0.0f);
    glVertex2f(6.0f, 1.9f);
    glVertex2f(5.0f, 1.7f);
    glVertex2f(6.0f, 0.0f);
    glVertex2f(8.0f, 0.0f);
    glVertex2f(8.0f, 2.1f);
    glVertex2f(6.0f, 1.9f);
    glVertex2f(8.0f, 0.0f);
    glVertex2f(10.0f, 0.0f);
    glVertex2f(10.0f, 2.2f);
    glVertex2f(8.0f, 2.1f);
    glVertex2f(10.0f, 0.0f);
    glVertex2f(12.0f, 0.0f);
    glVertex2f(12.0f, 2.3f);
    glVertex2f(10.0f, 2.2f);
    glVertex2f(12.0f, 0.0f);
    glVertex2f(14.0f, 0.0f);
    glVertex2f(14.0f, 2.3f);
    glVertex2f(12.0f, 2.3f);
    glVertex2f(14.0f, 0.0f);
    glVertex2f(16.0f, 0.0f);
    glVertex2f(16.0f, 2.2f);
    glVertex2f(14.0f, 2.3f);
    glEnd();

    // Curved river border
    if(night)
        glColor3f(0.264f, 0.130f, 0.034f);
    else if(evening)
        glColor3f(0.498f, 0.209f, 0.062f);
    else
        glColor3f(0.55f, 0.27f, 0.07f);
    glLineWidth(5.0f);
    glBegin(GL_LINE_STRIP);
    glVertex2f(0.0f, 1.8f);
    glVertex2f(1.0f, 1.7f);
    glVertex2f(2.0f, 1.5f);
    glVertex2f(3.0f, 1.4f);
    glVertex2f(4.0f, 1.5f);
    glVertex2f(5.0f, 1.7f);
    glVertex2f(6.0f, 1.9f);
    glVertex2f(8.0f, 2.1f);
    glVertex2f(10.0f, 2.2f);
    glVertex2f(12.0f, 2.3f);
    glVertex2f(14.0f, 2.3f);
    glVertex2f(16.0f, 2.2f);
    glEnd();
    glLineWidth(1.0f);

    // Moving river flow lines
    if(night)
        glColor3f(0.12f, 0.38f, 0.55f);
    else if(evening)
        glColor3f(0.670f, 0.664f, 0.555f);
    else
        glColor3f(0.75f, 0.94f, 1.0f);
    glLineWidth(2.0f);
    for(i = -1; i < 4; i++) {
        glPushMatrix();
        glTranslatef(waterPosition + i * 4.0f, 0.0f, 0.0f);
        glBegin(GL_LINES);
        glVertex2f(0.2f, 0.3f);
        glVertex2f(1.4f, 0.3f);
        glVertex2f(2.0f, 0.65f);
        glVertex2f(3.3f, 0.65f);
        glVertex2f(0.8f, 1.1f);
        glVertex2f(2.0f, 1.1f);
        glEnd();
        glPopMatrix();
    }
    glLineWidth(1.0f);

    // Moving sailboat
    glPushMatrix();
    glTranslatef(boatPosition, 0.0f, 0.0f);

    // Brown boat body
    if(night)
        glColor3f(0.30f, 0.12f, 0.025f);
    else if(evening)
        glColor3f(0.558f, 0.181f, 0.044f);
    else
        glColor3f(0.62f, 0.23f, 0.035f);
    glBegin(GL_POLYGON);
    glVertex2f(-1.3f, 0.72f);
    glVertex2f(-0.85f, 0.35f);
    glVertex2f(0.85f, 0.35f);
    glVertex2f(1.3f, 0.72f);
    glEnd();

    // Orange cabin
    if(night)
        glColor3f(0.48f, 0.23f, 0.0f);
    else if(evening)
        glColor3f(0.885f, 0.351f, 0.025f);
    else
        glColor3f(1.0f, 0.48f, 0.0f);
    glBegin(GL_QUADS);
    glVertex2f(-0.65f, 0.72f);
    glVertex2f(0.45f, 0.72f);
    glVertex2f(0.45f, 0.94f);
    glVertex2f(-0.65f, 0.94f);
    glEnd();

    // Red triangular sail
    if(night)
        glColor3f(0.48f, 0.02f, 0.02f);
    else if(evening)
        glColor3f(0.885f, 0.052f, 0.046f);
    else
        glColor3f(1.0f, 0.04f, 0.04f);
    glBegin(GL_TRIANGLES);
    glVertex2f(-0.2f, 1.10f);
    glVertex2f(0.68f, 1.10f);
    glVertex2f(-0.2f, 1.82f);
    glEnd();

    // Black mast and outlines
    glColor3f(0.0f, 0.0f, 0.0f);
    glLineWidth(2.0f);
    glBegin(GL_LINES);
    glVertex2f(-0.2f, 0.94f);
    glVertex2f(-0.2f, 1.82f);
    glVertex2f(-0.2f, 1.82f);
    glVertex2f(0.68f, 1.10f);
    glVertex2f(0.68f, 1.10f);
    glVertex2f(-0.2f, 1.10f);
    glVertex2f(-0.65f, 0.72f);
    glVertex2f(-0.65f, 0.94f);
    glVertex2f(-0.65f, 0.94f);
    glVertex2f(0.45f, 0.94f);
    glVertex2f(0.45f, 0.94f);
    glVertex2f(0.45f, 0.72f);
    glVertex2f(-1.3f, 0.72f);
    glVertex2f(-0.85f, 0.35f);
    glVertex2f(-0.85f, 0.35f);
    glVertex2f(0.85f, 0.35f);
    glVertex2f(0.85f, 0.35f);
    glVertex2f(1.3f, 0.72f);
    glVertex2f(1.3f, 0.72f);
    glVertex2f(-1.3f, 0.72f);
    glEnd();
    glLineWidth(1.0f);
    glPopMatrix();

    // Rear house and main house
    // House
    // Wall
    if(winter && night)
        glColor3f(0.418f, 0.388f, 0.325f);
    else if(winter && evening)
        glColor3f(0.763f, 0.634f, 0.503f);
    else if(winter)
        glColor3f(0.875f, 0.813f, 0.683f);
    else if(night)
        glColor3f(0.480f, 0.418f, 0.288f);
    else if(evening)
        glColor3f(0.885f, 0.617f, 0.343f);
    else
    glColor3f(1.0f, 0.87f, 0.6f);
    glBegin(GL_QUADS);
    glVertex2f(3.55f, 2.65f);
    glVertex2f(6.0f, 2.65f);
    glVertex2f(6.0f, 3.797f);
    glVertex2f(3.55f, 3.797f);
    glEnd();
    // Foundation
    if(winter && night)
        glColor3f(0.302f, 0.302f, 0.302f);
    else if(winter && evening)
        glColor3f(0.556f, 0.513f, 0.477f);
    else if(winter)
        glColor3f(0.635f, 0.635f, 0.635f);
    else if(night)
        glColor3f(0.240f, 0.240f, 0.240f);
    else if(evening)
        glColor3f(0.455f, 0.365f, 0.290f);
    else
    glColor3f(0.5f, 0.5f, 0.5f);
    glBegin(GL_QUADS);
    glVertex2f(3.55f, 2.502f);
    glVertex2f(6.0f, 2.502f);
    glVertex2f(6.0f, 2.687f);
    glVertex2f(3.55f, 2.687f);
    glEnd();
    // Roof
    if(winter && night)
        glColor3f(0.418f, 0.307f, 0.187f);
    else if(winter && evening)
        glColor3f(0.763f, 0.520f, 0.350f);
    else if(winter)
        glColor3f(0.875f, 0.645f, 0.395f);
    else if(night)
        glColor3f(0.480f, 0.250f, 0.000f);
    else if(evening)
        glColor3f(0.885f, 0.379f, 0.025f);
    else
    glColor3f(1.0f, 0.52f, 0.0f);
    glBegin(GL_POLYGON);
    glVertex2f(3.354f, 3.723f);
    glVertex2f(6.196f, 3.723f);
    glVertex2f(5.454f, 4.537f);
    glVertex2f(4.096f, 4.537f);
    glEnd();
    // Door
    if(winter && night)
        glColor3f(0.314f, 0.250f, 0.194f);
    else if(winter && evening)
        glColor3f(0.577f, 0.438f, 0.358f);
    else if(winter)
        glColor3f(0.659f, 0.525f, 0.410f);
    else if(night)
        glColor3f(0.264f, 0.130f, 0.014f);
    else if(evening)
        glColor3f(0.498f, 0.209f, 0.041f);
    else
    glColor3f(0.55f, 0.27f, 0.03f);
    glBegin(GL_QUADS);
    glVertex2f(4.544f, 2.6278f);
    glVertex2f(5.034f, 2.6278f);
    glVertex2f(5.034f, 3.4788f);
    glVertex2f(4.544f, 3.4788f);
    glEnd();
    if(winter && night)
        glColor3f(0.418f, 0.383f, 0.199f);
    else if(winter && evening)
        glColor3f(0.763f, 0.627f, 0.363f);
    else if(winter)
        glColor3f(0.875f, 0.803f, 0.419f);
    else if(night)
        glColor3f(0.480f, 0.408f, 0.024f);
    else if(evening)
        glColor3f(0.885f, 0.603f, 0.052f);
    else
    glColor3f(1.0f, 0.85f, 0.05f);
    x = 4.95f; y = 3.0348f;
    radiusX = 0.0385f; radiusY = 0.0407f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radiusX * cos(i * twicePi / triangleAmount),
                   y + radiusY * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    // Window
    glColor3f(0.08f, 0.05f, 0.01f);
    glBegin(GL_QUADS);
    glVertex2f(3.83f, 3.0348f);
    glVertex2f(4.215f, 3.0348f);
    glVertex2f(4.215f, 3.464f);
    glVertex2f(3.83f, 3.464f);
    glEnd();
    glColor3f(1.0f, 0.92f, 0.04f);
    glBegin(GL_QUADS);
    glVertex2f(3.858f, 3.0644f);
    glVertex2f(4.187f, 3.0644f);
    glVertex2f(4.187f, 3.4344f);
    glVertex2f(3.858f, 3.4344f);
    glEnd();
    // Window
    glColor3f(0.08f, 0.05f, 0.01f);
    glBegin(GL_QUADS);
    glVertex2f(5.335f, 3.0348f);
    glVertex2f(5.72f, 3.0348f);
    glVertex2f(5.72f, 3.464f);
    glVertex2f(5.335f, 3.464f);
    glEnd();
    glColor3f(1.0f, 0.92f, 0.04f);
    glBegin(GL_QUADS);
    glVertex2f(5.363f, 3.0644f);
    glVertex2f(5.692f, 3.0644f);
    glVertex2f(5.692f, 3.4344f);
    glVertex2f(5.363f, 3.4344f);
    glEnd();
    // House
    // Wall
    if(winter && night)
        glColor3f(0.418f, 0.388f, 0.325f);
    else if(winter && evening)
        glColor3f(0.763f, 0.634f, 0.503f);
    else if(winter)
        glColor3f(0.875f, 0.813f, 0.683f);
    else if(night)
        glColor3f(0.480f, 0.418f, 0.288f);
    else if(evening)
        glColor3f(0.885f, 0.617f, 0.343f);
    else
    glColor3f(1.0f, 0.87f, 0.6f);
    glBegin(GL_QUADS);
    glVertex2f(1.2f, 2.67f);
    glVertex2f(4.7f, 2.67f);
    glVertex2f(4.7f, 4.22f);
    glVertex2f(1.2f, 4.22f);
    glEnd();
    // Foundation
    if(winter && night)
        glColor3f(0.302f, 0.302f, 0.302f);
    else if(winter && evening)
        glColor3f(0.556f, 0.513f, 0.477f);
    else if(winter)
        glColor3f(0.635f, 0.635f, 0.635f);
    else if(night)
        glColor3f(0.240f, 0.240f, 0.240f);
    else if(evening)
        glColor3f(0.455f, 0.365f, 0.290f);
    else
    glColor3f(0.5f, 0.5f, 0.5f);
    glBegin(GL_QUADS);
    glVertex2f(1.2f, 2.47f);
    glVertex2f(4.7f, 2.47f);
    glVertex2f(4.7f, 2.72f);
    glVertex2f(1.2f, 2.72f);
    glEnd();
    // Roof
    if(winter && night)
        glColor3f(0.406f, 0.192f, 0.194f);
    else if(winter && evening)
        glColor3f(0.742f, 0.357f, 0.358f);
    else if(winter)
        glColor3f(0.851f, 0.405f, 0.410f);
    else if(night)
        glColor3f(0.456f, 0.010f, 0.014f);
    else if(evening)
        glColor3f(0.842f, 0.039f, 0.041f);
    else
    glColor3f(0.95f, 0.02f, 0.03f);
    glBegin(GL_POLYGON);
    glVertex2f(0.92f, 4.12f);
    glVertex2f(4.98f, 4.12f);
    glVertex2f(3.92f, 5.22f);
    glVertex2f(1.98f, 5.22f);
    glEnd();
    // Door
    if(winter && night)
        glColor3f(0.314f, 0.250f, 0.194f);
    else if(winter && evening)
        glColor3f(0.577f, 0.438f, 0.358f);
    else if(winter)
        glColor3f(0.659f, 0.525f, 0.410f);
    else if(night)
        glColor3f(0.264f, 0.130f, 0.014f);
    else if(evening)
        glColor3f(0.498f, 0.209f, 0.041f);
    else
    glColor3f(0.55f, 0.27f, 0.03f);
    glBegin(GL_QUADS);
    glVertex2f(2.62f, 2.64f);
    glVertex2f(3.32f, 2.64f);
    glVertex2f(3.32f, 3.79f);
    glVertex2f(2.62f, 3.79f);
    glEnd();
    if(winter && night)
        glColor3f(0.418f, 0.383f, 0.199f);
    else if(winter && evening)
        glColor3f(0.763f, 0.627f, 0.363f);
    else if(winter)
        glColor3f(0.875f, 0.803f, 0.419f);
    else if(night)
        glColor3f(0.480f, 0.408f, 0.024f);
    else if(evening)
        glColor3f(0.885f, 0.603f, 0.052f);
    else
    glColor3f(1.0f, 0.85f, 0.05f);
    x = 3.2f; y = 3.19f;
    radius = 0.055f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x, y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();

    // Window
    glColor3f(0.08f, 0.05f, 0.01f);
    glBegin(GL_QUADS);
    glVertex2f(1.6f, 3.19f);
    glVertex2f(2.15f, 3.19f);
    glVertex2f(2.15f, 3.77f);
    glVertex2f(1.6f, 3.77f);
    glEnd();
    glColor3f(1.0f, 0.92f, 0.04f);
    glBegin(GL_QUADS);
    glVertex2f(1.64f, 3.23f);
    glVertex2f(2.11f, 3.23f);
    glVertex2f(2.11f, 3.73f);
    glVertex2f(1.64f, 3.73f);
    glEnd();
    // Window
    glColor3f(0.08f, 0.05f, 0.01f);
    glBegin(GL_QUADS);
    glVertex2f(3.75f, 3.19f);
    glVertex2f(4.3f, 3.19f);
    glVertex2f(4.3f, 3.77f);
    glVertex2f(3.75f, 3.77f);
    glEnd();
    glColor3f(1.0f, 0.92f, 0.04f);
    glBegin(GL_QUADS);
    glVertex2f(3.79f, 3.23f);
    glVertex2f(4.26f, 3.23f);
    glVertex2f(4.26f, 3.73f);
    glVertex2f(3.79f, 3.73f);
    glEnd();
    // Front steps
    if(winter && night)
        glColor3f(0.404f, 0.404f, 0.404f);
    else if(winter && evening)
        glColor3f(0.738f, 0.657f, 0.589f);
    else if(winter)
        glColor3f(0.846f, 0.846f, 0.846f);
    else if(night)
        glColor3f(0.451f, 0.451f, 0.451f);
    else if(evening)
        glColor3f(0.833f, 0.664f, 0.523f);
    else
    glColor3f(0.94f, 0.94f, 0.94f);
    glBegin(GL_QUADS);
    glVertex2f(2.54f, 2.47f);
    glVertex2f(3.42f, 2.47f);
    glVertex2f(3.42f, 2.63f);
    glVertex2f(2.54f, 2.63f);
    glVertex2f(2.48f, 2.34f);
    glVertex2f(3.56f, 2.34f);
    glVertex2f(3.56f, 2.47f);
    glVertex2f(2.48f, 2.47f);
    glEnd();
    // Haystack
    if(night)
        glColor3f(0.480f, 0.379f, 0.010f);
    else if(evening)
        glColor3f(0.885f, 0.562f, 0.036f);
    else
    glColor3f(1.0f, 0.79f, 0.02f);
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(6.85f, 2.73f);
    for(i = 0; i <= 50; i++) {
        glVertex2f(6.85f + 0.76f * cos(i * PI / 50), 2.73f + 1.35f * sin(i * PI / 50));
    }
    glEnd();
    glLineWidth(4);
    glBegin(GL_LINES);
    glVertex2f(6.85f, 4.02f);
    glVertex2f(6.65f, 4.32f);
    glVertex2f(6.85f, 4.02f);
    glVertex2f(6.85f, 4.4f);
    glVertex2f(6.85f, 4.02f);
    glVertex2f(7.05f, 4.32f);
    glEnd();
    // Moving birds
    glPushMatrix();
    glTranslatef(position, 0.0f, 0.0f);
    if(night)
        glColor3f(0.0f, 0.0f, 0.0f);
    else if(evening)
        glColor3f(0.025f, 0.025f, 0.025f);
    else
    glColor3f(0,0,0);
    glLineWidth(2);
    glBegin(GL_LINES);
    // Bird 1
    glVertex2f(1.72f, 7.17f);
    glVertex2f(1.90f, 7.05f);
    glVertex2f(1.90f, 7.05f);
    glVertex2f(2.08f, 7.17f);
    // Bird 2
    glVertex2f(2.67f, 7.57f);
    glVertex2f(2.85f, 7.45f);
    glVertex2f(2.85f, 7.45f);
    glVertex2f(3.03f, 7.57f);
    glEnd();

    glPopMatrix();


    // Moving child
    glPushMatrix();
    if(humanPosition < 0.45f)
        glTranslatef(4.9f - 4.0f * humanPosition, 2.18f - 0.9f * humanPosition, 0.0f);
    else
        glTranslatef(3.1f + 1.8f * (humanPosition - 0.45f), 1.775f + 0.1f * (humanPosition - 0.45f), 0.0f);
    glPushMatrix();
    glTranslatef(-0.0585f, 0.2610f, 0.0000f);
    glRotatef(-23.0f * sin(walkAngle * PI / 180.0f), 0.0f, 0.0f, 1.0f);
    if(night) glColor3f(0.043f, 0.082f, 0.154f);
    else if(evening)
        glColor3f(0.102f, 0.141f, 0.195f);
    else glColor3f(0.090f, 0.170f, 0.320f);
    glBegin(GL_QUADS);
    glVertex2f(-0.0405f, -0.2430f);
    glVertex2f(0.0405f, -0.2430f);
    glVertex2f(0.0405f, 0.0000f);
    glVertex2f(-0.0405f, 0.0000f);
    glEnd();
    if(night) glColor3f(0.029f, 0.029f, 0.038f);
    else if(evening)
        glColor3f(0.077f, 0.066f, 0.067f);
    else glColor3f(0.060f, 0.060f, 0.080f);
    glBegin(GL_QUADS);
    glVertex2f(-0.0585f, -0.2610f);
    glVertex2f(0.0585f, -0.2610f);
    glVertex2f(0.0585f, -0.2250f);
    glVertex2f(-0.0585f, -0.2250f);
    glEnd();
    glPopMatrix();
    glPushMatrix();
    glTranslatef(0.0585f, 0.2610f, 0.0000f);
    glRotatef(23.0f * sin(walkAngle * PI / 180.0f), 0.0f, 0.0f, 1.0f);
    if(night) glColor3f(0.043f, 0.082f, 0.154f);
    else if(evening)
        glColor3f(0.102f, 0.141f, 0.195f);
    else glColor3f(0.090f, 0.170f, 0.320f);
    glBegin(GL_QUADS);
    glVertex2f(-0.0405f, -0.2430f);
    glVertex2f(0.0405f, -0.2430f);
    glVertex2f(0.0405f, 0.0000f);
    glVertex2f(-0.0405f, 0.0000f);
    glEnd();
    if(night) glColor3f(0.029f, 0.029f, 0.038f);
    else if(evening)
        glColor3f(0.077f, 0.066f, 0.067f);
    else glColor3f(0.060f, 0.060f, 0.080f);
    glBegin(GL_QUADS);
    glVertex2f(-0.0585f, -0.2610f);
    glVertex2f(0.0585f, -0.2610f);
    glVertex2f(0.0585f, -0.2250f);
    glVertex2f(-0.0585f, -0.2250f);
    glEnd();
    glPopMatrix();
    glPushMatrix();
    glTranslatef(-0.1035f, 0.4770f, 0.0000f);
    glRotatef(18.0f * sin(walkAngle * PI / 180.0f), 0.0f, 0.0f, 1.0f);
    if(night) glColor3f(0.451f, 0.336f, 0.202f);
    else if(evening)
        glColor3f(0.833f, 0.501f, 0.248f);
    else glColor3f(0.940f, 0.700f, 0.420f);
    glBegin(GL_QUADS);
    glVertex2f(-0.0315f, -0.1800f);
    glVertex2f(0.0315f, -0.1800f);
    glVertex2f(0.0315f, 0.0000f);
    glVertex2f(-0.0315f, 0.0000f);
    glEnd();
    glPopMatrix();
    glPushMatrix();
    glTranslatef(0.1035f, 0.4770f, 0.0000f);
    glRotatef(-18.0f * sin(walkAngle * PI / 180.0f), 0.0f, 0.0f, 1.0f);
    if(night) glColor3f(0.451f, 0.336f, 0.202f);
    else if(evening)
        glColor3f(0.833f, 0.501f, 0.248f);
    else glColor3f(0.940f, 0.700f, 0.420f);
    glBegin(GL_QUADS);
    glVertex2f(-0.0315f, -0.1800f);
    glVertex2f(0.0315f, -0.1800f);
    glVertex2f(0.0315f, 0.0000f);
    glVertex2f(-0.0315f, 0.0000f);
    glEnd();
    glPopMatrix();
    if(night) glColor3f(0.010f, 0.230f, 0.422f);
    else if(evening)
        glColor3f(0.042f, 0.351f, 0.491f);
    else glColor3f(0.020f, 0.480f, 0.880f);
    glBegin(GL_QUADS);
    glVertex2f(-0.1080f, 0.2610f);
    glVertex2f(0.1080f, 0.2610f);
    glVertex2f(0.0990f, 0.5040f);
    glVertex2f(-0.0990f, 0.5040f);
    glEnd();
    if(night) glColor3f(0.451f, 0.336f, 0.202f);
    else if(evening)
        glColor3f(0.833f, 0.501f, 0.248f);
    else glColor3f(0.940f, 0.700f, 0.420f);
    x = 0.0000f; y = 0.6120f; radius = 0.1035f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x,y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();
    if(night) glColor3f(0.029f, 0.029f, 0.038f);
    else if(evening)
        glColor3f(0.077f, 0.066f, 0.067f);
    else glColor3f(0.060f, 0.060f, 0.080f);
    x = 0.0000f; y = 0.6300f; radius = 0.1044f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x,y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * PI / triangleAmount),
                   y + radius * sin(i * PI / triangleAmount));
    }
    glEnd();
    glPopMatrix();

    // Moving adult man
    glPushMatrix();
    glTranslatef(manPosition, 2.75f, 0.0f);
    glPushMatrix();
    glTranslatef(-0.065f, 0.29f, 0.0f);
    glRotatef(-23.0f * sin(walkAngle * PI / 180.0f), 0.0f, 0.0f, 1.0f);
    if(night) glColor3f(0.029f, 0.029f, 0.038f);
    else if(evening)
        glColor3f(0.077f, 0.066f, 0.067f);
    else glColor3f(0.060f, 0.060f, 0.080f);
    glBegin(GL_QUADS);
    glVertex2f(-0.045f, -0.270f);
    glVertex2f(0.045f, -0.270f);
    glVertex2f(0.045f, 0.000f);
    glVertex2f(-0.045f, 0.000f);
    glEnd();
    if(night) glColor3f(0.029f, 0.029f, 0.038f);
    else if(evening)
        glColor3f(0.077f, 0.066f, 0.067f);
    else glColor3f(0.060f, 0.060f, 0.080f);
    glBegin(GL_QUADS);
    glVertex2f(-0.065f, -0.290f);
    glVertex2f(0.065f, -0.290f);
    glVertex2f(0.065f, -0.250f);
    glVertex2f(-0.065f, -0.250f);
    glEnd();
    glPopMatrix();
    glPushMatrix();
    glTranslatef(0.065f, 0.29f, 0.0f);
    glRotatef(23.0f * sin(walkAngle * PI / 180.0f), 0.0f, 0.0f, 1.0f);
    if(night) glColor3f(0.029f, 0.029f, 0.038f);
    else if(evening)
        glColor3f(0.077f, 0.066f, 0.067f);
    else glColor3f(0.060f, 0.060f, 0.080f);
    glBegin(GL_QUADS);
    glVertex2f(-0.045f, -0.270f);
    glVertex2f(0.045f, -0.270f);
    glVertex2f(0.045f, 0.000f);
    glVertex2f(-0.045f, 0.000f);
    glEnd();
    if(night) glColor3f(0.029f, 0.029f, 0.038f);
    else if(evening)
        glColor3f(0.077f, 0.066f, 0.067f);
    else glColor3f(0.060f, 0.060f, 0.080f);
    glBegin(GL_QUADS);
    glVertex2f(-0.065f, -0.290f);
    glVertex2f(0.065f, -0.290f);
    glVertex2f(0.065f, -0.250f);
    glVertex2f(-0.065f, -0.250f);
    glEnd();
    glPopMatrix();
    glPushMatrix();
    glTranslatef(-0.115f, 0.53f, 0.0f);
    glRotatef(18.0f * sin(walkAngle * PI / 180.0f), 0.0f, 0.0f, 1.0f);
    if(night) glColor3f(0.451f, 0.336f, 0.202f);
    else if(evening)
        glColor3f(0.833f, 0.501f, 0.248f);
    else glColor3f(0.940f, 0.700f, 0.420f);
    glBegin(GL_QUADS);
    glVertex2f(-0.035f, -0.200f);
    glVertex2f(0.035f, -0.200f);
    glVertex2f(0.035f, 0.000f);
    glVertex2f(-0.035f, 0.000f);
    glEnd();
    glPopMatrix();
    glPushMatrix();
    glTranslatef(0.115f, 0.53f, 0.0f);
    glRotatef(-18.0f * sin(walkAngle * PI / 180.0f), 0.0f, 0.0f, 1.0f);
    if(night) glColor3f(0.451f, 0.336f, 0.202f);
    else if(evening)
        glColor3f(0.833f, 0.501f, 0.248f);
    else glColor3f(0.940f, 0.700f, 0.420f);
    glBegin(GL_QUADS);
    glVertex2f(-0.035f, -0.200f);
    glVertex2f(0.035f, -0.200f);
    glVertex2f(0.035f, 0.000f);
    glVertex2f(-0.035f, 0.000f);
    glEnd();
    glPopMatrix();
    if(night) glColor3f(0.432f, 0.240f, 0.038f);
    else if(evening)
        glColor3f(0.799f, 0.365f, 0.067f);
    else glColor3f(0.900f, 0.500f, 0.080f);
    glBegin(GL_QUADS);
    glVertex2f(-0.120f, 0.290f);
    glVertex2f(0.120f, 0.290f);
    glVertex2f(0.110f, 0.560f);
    glVertex2f(-0.110f, 0.560f);
    glEnd();
    if(night) glColor3f(0.451f, 0.336f, 0.202f);
    else if(evening)
        glColor3f(0.833f, 0.501f, 0.248f);
    else glColor3f(0.940f, 0.700f, 0.420f);
    x = 0.000f; y = 0.680f; radius = 0.115f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x,y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();
    if(night) glColor3f(0.029f, 0.029f, 0.038f);
    else if(evening)
        glColor3f(0.077f, 0.066f, 0.067f);
    else glColor3f(0.060f, 0.060f, 0.080f);
    x = 0.000f; y = 0.700f; radius = 0.116f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x,y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * PI / triangleAmount),
                   y + radius * sin(i * PI / triangleAmount));
    }
    glEnd();
    glPopMatrix();

    // Moving second young man
    glPushMatrix();
    glTranslatef(boyPosition, 2.85f, 0.0f);
    glPushMatrix();
    glTranslatef(-0.065f, 0.29f, 0.0f);
    glRotatef(-23.0f * sin(walkAngle * PI / 180.0f), 0.0f, 0.0f, 1.0f);
    if(night) glColor3f(0.192f, 0.125f, 0.072f);
    else if(evening)
        glColor3f(0.369f, 0.202f, 0.105f);
    else glColor3f(0.400f, 0.260f, 0.150f);
    glBegin(GL_QUADS);
    glVertex2f(-0.045f, -0.270f);
    glVertex2f(0.045f, -0.270f);
    glVertex2f(0.045f, 0.000f);
    glVertex2f(-0.045f, 0.000f);
    glEnd();
    if(night) glColor3f(0.029f, 0.029f, 0.038f);
    else if(evening)
        glColor3f(0.077f, 0.066f, 0.067f);
    else glColor3f(0.060f, 0.060f, 0.080f);
    glBegin(GL_QUADS);
    glVertex2f(-0.065f, -0.290f);
    glVertex2f(0.065f, -0.290f);
    glVertex2f(0.065f, -0.250f);
    glVertex2f(-0.065f, -0.250f);
    glEnd();
    glPopMatrix();
    glPushMatrix();
    glTranslatef(0.065f, 0.29f, 0.0f);
    glRotatef(23.0f * sin(walkAngle * PI / 180.0f), 0.0f, 0.0f, 1.0f);
    if(night) glColor3f(0.192f, 0.125f, 0.072f);
    else if(evening)
        glColor3f(0.369f, 0.202f, 0.105f);
    else glColor3f(0.400f, 0.260f, 0.150f);
    glBegin(GL_QUADS);
    glVertex2f(-0.045f, -0.270f);
    glVertex2f(0.045f, -0.270f);
    glVertex2f(0.045f, 0.000f);
    glVertex2f(-0.045f, 0.000f);
    glEnd();
    if(night) glColor3f(0.029f, 0.029f, 0.038f);
    else if(evening)
        glColor3f(0.077f, 0.066f, 0.067f);
    else glColor3f(0.060f, 0.060f, 0.080f);
    glBegin(GL_QUADS);
    glVertex2f(-0.065f, -0.290f);
    glVertex2f(0.065f, -0.290f);
    glVertex2f(0.065f, -0.250f);
    glVertex2f(-0.065f, -0.250f);
    glEnd();
    glPopMatrix();
    glPushMatrix();
    glTranslatef(-0.115f, 0.53f, 0.0f);
    glRotatef(18.0f * sin(walkAngle * PI / 180.0f), 0.0f, 0.0f, 1.0f);
    if(night) glColor3f(0.451f, 0.336f, 0.202f);
    else if(evening)
        glColor3f(0.833f, 0.501f, 0.248f);
    else glColor3f(0.940f, 0.700f, 0.420f);
    glBegin(GL_QUADS);
    glVertex2f(-0.035f, -0.200f);
    glVertex2f(0.035f, -0.200f);
    glVertex2f(0.035f, 0.000f);
    glVertex2f(-0.035f, 0.000f);
    glEnd();
    glPopMatrix();
    glPushMatrix();
    glTranslatef(0.115f, 0.53f, 0.0f);
    glRotatef(-18.0f * sin(walkAngle * PI / 180.0f), 0.0f, 0.0f, 1.0f);
    if(night) glColor3f(0.451f, 0.336f, 0.202f);
    else if(evening)
        glColor3f(0.833f, 0.501f, 0.248f);
    else glColor3f(0.940f, 0.700f, 0.420f);
    glBegin(GL_QUADS);
    glVertex2f(-0.035f, -0.200f);
    glVertex2f(0.035f, -0.200f);
    glVertex2f(0.035f, 0.000f);
    glVertex2f(-0.035f, 0.000f);
    glEnd();
    glPopMatrix();
    if(night) glColor3f(0.298f, 0.115f, 0.384f);
    else if(evening)
        glColor3f(0.558f, 0.188f, 0.449f);
    else glColor3f(0.620f, 0.240f, 0.800f);
    glBegin(GL_QUADS);
    glVertex2f(-0.120f, 0.290f);
    glVertex2f(0.120f, 0.290f);
    glVertex2f(0.110f, 0.560f);
    glVertex2f(-0.110f, 0.560f);
    glEnd();
    if(night) glColor3f(0.451f, 0.336f, 0.202f);
    else if(evening)
        glColor3f(0.833f, 0.501f, 0.248f);
    else glColor3f(0.940f, 0.700f, 0.420f);
    x = 0.000f; y = 0.680f; radius = 0.115f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x,y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * twicePi / triangleAmount),
                   y + radius * sin(i * twicePi / triangleAmount));
    }
    glEnd();
    if(night) glColor3f(0.029f, 0.029f, 0.038f);
    else if(evening)
        glColor3f(0.077f, 0.066f, 0.067f);
    else glColor3f(0.060f, 0.060f, 0.080f);
    x = 0.000f; y = 0.700f; radius = 0.116f;
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(x,y);
    for(i = 0; i <= triangleAmount; i++) {
        glVertex2f(x + radius * cos(i * PI / triangleAmount),
                   y + radius * sin(i * PI / triangleAmount));
    }
    glEnd();
    glPopMatrix();

    // Rain: short vertical lines moving downward.
    if(raining) {
        glColor3f(0.75f, 0.85f, 0.95f);
        glLineWidth(1.0f);
        glPushMatrix();
        glTranslatef(0.0f, rainPosition, 0.0f);
        glBegin(GL_LINES);
        for(int row = 0; row <= 10; row++) {
            for(int col = 0; col < 24; col++) {
                GLfloat rx = 0.2f + col * 0.68f;
                GLfloat ry = row * 1.0f + (col % 4) * 0.19f;
                glVertex2f(rx, ry);
                glVertex2f(rx, ry + 0.20f);
            }
        }
        glEnd();
        glPopMatrix();
    }

    if(!paused) angle += 0.2f;
    glFlush();
}

void display() {
    night = false;
    evening = false;
    drawVillage();
}

void displayNight() {
    night = true;
    evening = false;
    drawVillage();
}

void displayEvening() {
    night = false;
    evening = true;
    drawVillage();
}

// Sound: same PlaySound technique as sir's sample.
bool muted = false;
bool hornPlaying = false;

void sound() {
    if(muted || hornPlaying || paused) return;
    if(night) {
        if(autoSpeed > 0.0f)
            PlaySoundA("E:\\Project\\bin\\Debug\\night_engine.wav", NULL, SND_ASYNC|SND_FILENAME|SND_LOOP|SND_NODEFAULT);
        else
            PlaySoundA("E:\\Project\\bin\\Debug\\night.wav", NULL, SND_ASYNC|SND_FILENAME|SND_LOOP|SND_NODEFAULT);
    } else {
        if(autoSpeed > 0.0f)
            PlaySoundA("E:\\Project\\bin\\Debug\\birds_engine.wav", NULL, SND_ASYNC|SND_FILENAME|SND_LOOP|SND_NODEFAULT);
        else
            PlaySoundA("E:\\Project\\bin\\Debug\\birds.wav", NULL, SND_ASYNC|SND_FILENAME|SND_LOOP|SND_NODEFAULT);
    }
}

void resumeSound(int value) {
    hornPlaying = false;
    sound();
}

void handleKeypress(unsigned char key, int x, int y) {
    switch(key) {
    case 'D':
    case 'd':
        night = false;
        evening = false;
        glutDisplayFunc(display);
        sound();
        break;
    case 'N':
    case 'n':
        night = true;
        evening = false;
        glutDisplayFunc(displayNight);
        sound();
        break;
    case 'E':
    case 'e':
        night = false;
        evening = true;
        glutDisplayFunc(displayEvening);
        sound();
        break;
    case 'W':
    case 'w':
        winter = !winter;
        break;
    case 'R':
    case 'r':
        raining = !raining;
        break;
    case 'h':
        if(!muted && !hornPlaying && !paused) {
            hornPlaying = true;
            PlaySoundA("E:\\Project\\bin\\Debug\\horn.wav", NULL, SND_ASYNC|SND_FILENAME|SND_NODEFAULT);
            glutTimerFunc(650, resumeSound, 0);
        }
        break;
    case 'm':
        muted = true;
        PlaySoundA(NULL, NULL, 0);
        break;
    case 'S':
    case 's':
        paused = !paused;
        if(paused)
            PlaySoundA(NULL, NULL, 0);
        else
            sound();
        break;
    case 'U':
    case 'u':
        muted = false;
        sound();
        break;
    }
    glutPostRedisplay();
}

void SpecialInput(int key, int x, int y) {
    bool wasMoving = autoSpeed > 0.0f;
    switch(key) {
    case GLUT_KEY_UP:
        direction = 1.0f;
        break;
    case GLUT_KEY_DOWN:
        direction = -1.0f;
        break;
    case GLUT_KEY_RIGHT:
        speed += 0.02f;
        autoSpeed += 0.016f;
        break;
    case GLUT_KEY_LEFT:
        speed -= 0.02f;
        autoSpeed -= 0.016f;
        if(speed < 0.0f) speed = 0.0f;
        if(autoSpeed < 0.0f) autoSpeed = 0.0f;
        break;
    }
    if(wasMoving != (autoSpeed > 0.0f)) sound();
    glutPostRedisplay();
}

void handleMouse(int button, int state, int x, int y) {
    bool wasMoving = autoSpeed > 0.0f;
    if(state == GLUT_DOWN) {
        if(button == 3) {
            speed += 0.02f;
            autoSpeed += 0.016f;
        }
        if(button == 4) {
            speed -= 0.02f;
            autoSpeed -= 0.016f;
            if(speed < 0.0f) speed = 0.0f;
            if(autoSpeed < 0.0f) autoSpeed = 0.0f;
        }
    }
    if(wasMoving != (autoSpeed > 0.0f)) sound();
    glutPostRedisplay();
}

int main(int argc, char** argv) {
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_SINGLE | GLUT_RGB);
    glutInitWindowSize(1200,675);
    glutCreateWindow("2D Village Scenario");
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    gluOrtho2D(0,16,0,9);
    glMatrixMode(GL_MODELVIEW);
    glLoadIdentity();
    glutDisplayFunc(display);
    glutIdleFunc(Idle);
    glutKeyboardFunc(handleKeypress);
    glutSpecialFunc(SpecialInput);
    glutMouseFunc(handleMouse);
    glutTimerFunc(100, update, 0);
    glutTimerFunc(100, update1, 0);
    glutTimerFunc(100, update2, 0);
    glutTimerFunc(100, update3, 0);
    glutTimerFunc(100, update4, 0);
    glutTimerFunc(100, update5, 0);
    glutTimerFunc(100, update6, 0);
    glutTimerFunc(100, update7, 0);
    glutTimerFunc(100, update8, 0);
    sound();
    glutMainLoop();
    return 0;
}
