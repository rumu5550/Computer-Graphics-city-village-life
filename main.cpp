#include <windows.h>
#include <GL/glut.h>
#include <math.h>
#include<iostream>
using namespace std;

float leafOffset = 0.0f;

//village
float _angle1 = 0.0f;
float _movecloud1vlg = -300;
float _movecloud2vlg = 140;
float _moveboat1 = 400;
float _moveboat2 = 550;
float _movesunvlg = 140;

//city
float _movecar1 = 80.0f;
float _movecar2 = 370.0f;
float _movecar3 = -650.0f;
float _movecar4 = -450.0f;
float _movetrain1 = 700.0f;
float _movetrain2 = -800.0f;
float _movecloud1 = -300;
float _movecloud2 = 140;
float _movesun = 120;

void myInit ()
{
    glClearColor(0.0,0.0,0.0,0.0);
    glMatrixMode(GL_PROJECTION);
    glLoadIdentity();
    glOrtho(0, 700, 0, 800, -10.0, 10.0);
}
void circle(GLfloat rx,GLfloat ry,GLfloat cx,GLfloat cy) //radius_x,radius_y,centre_position_x,centre_position_y///
{
    glBegin(GL_TRIANGLE_FAN);
    glVertex2f(cx,cy);
    for(int i=0; i<=360; i++)
    {
        float angle = 3.1416f * i/180;
        float x = rx * cosf(angle);
        float y = ry * sinf(angle);
        glVertex2f((x+cx),(y+cy));
    }
    glEnd();
}

// Village scenario ----------------------------------

void House_1()   //left-left
{   glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.3,0.7,0);
    glTranslatef(-200,200,0);

    glBegin(GL_QUADS);             //house top 1
    glColor3ub(89, 56, 30);
    glVertex2f(300,300);
    glVertex2f(499.6933,319.2849);
    glVertex2f(579.3330,231.8);
    glVertex2f(400,200);
    glEnd();

    glBegin(GL_QUADS);            //house top 2
    glColor3ub(107, 75, 49);
    glVertex2f(300,300);
    glVertex2f(321.2205,278.7795);
    glVertex2f(239.4621,199.2645);
    glVertex2f(200,200);
    glEnd();

    glBegin(GL_QUADS);            //front wall 1(right)
    glColor3ub(209, 158, 31);
    glVertex2f(559.1665,230.2582);
    glVertex2f(558.0201,140.9368);
    glVertex2f(400,100);
    glVertex2f(400,200);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);     //front wall 2(left)
    glColor3ub(222, 176, 65);
    glVertex2f(400,200);
    glVertex2f(400,100);
    glVertex2f(240.5837,140.9368);
    glVertex2f(239.4621,199.2645);
    glVertex2f(321.2205,278.7795);
    glVertex2f(400,200);
    glEnd();

    glBegin(GL_QUADS);            //door
    glColor3ub(115, 77, 54);
    glVertex2f(499.4128,178.1675);
    glVertex2f(499.6422,125.8132);
    glVertex2f(450.6601,113.1242);
    glVertex2f(451.3303,170.0408);
    glEnd();

    glBegin(GL_QUADS);            //window
    glColor3ub(115, 77, 54);
    glVertex2f(280.2911,218.5738);
    glVertex2f(358.6646,200.8289);
    glVertex2f(358.6646,140.2003);
    glVertex2f(280.2911,160.9027);
    glEnd();

    glBegin(GL_LINES);           //border
    glColor3ub(176, 146, 45);
    glVertex2f(400,200);
    glVertex2f(400,100);
    glEnd();

    glBegin(GL_LINES);           //border
    glColor3ub(176, 146, 45);
    glVertex2f(239.4621,199.2645);
    glVertex2f(240.5837,140.9368);
    glEnd();

    glBegin(GL_LINES);           //border
    glColor3ub(176, 146, 45);
    glVertex2f(559.1665,230.2582);
    glVertex2f(558.0201,140.9368);
    glEnd();


    glPopMatrix();

}


void House_2()   //left-right
{   glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(-0.3,0.8,0);
    glTranslatef(-920,200,0);

    glBegin(GL_QUADS);             //house top 1
    glColor3ub(89, 56, 30);
    glVertex2f(300,300);
    glVertex2f(499.6933,319.2849);
    glVertex2f(579.3330,231.8);
    glVertex2f(400,200);
    glEnd();

    glBegin(GL_QUADS);            //house top 2
    glColor3ub(107, 75, 49);
    glVertex2f(300,300);
    glVertex2f(321.2205,278.7795);
    glVertex2f(239.4621,199.2645);
    glVertex2f(200,200);
    glEnd();

    glBegin(GL_QUADS);            //front wall 1(right)
    glColor3ub(209, 158, 31);
    glVertex2f(559.1665,230.2582);
    glVertex2f(558.0201,140.9368);
    glVertex2f(400,100);
    glVertex2f(400,200);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);     //front wall 2(left)
    glColor3ub(222, 176, 65);
    glVertex2f(400,200);
    glVertex2f(400,100);
    glVertex2f(240.5837,140.9368);
    glVertex2f(239.4621,199.2645);
    glVertex2f(321.2205,278.7795);
    glVertex2f(400,200);
    glEnd();

    glBegin(GL_QUADS);            //door
    glColor3ub(115, 77, 54);
    glVertex2f(499.4128,178.1675);
    glVertex2f(499.6422,125.8132);
    glVertex2f(450.6601,113.1242);
    glVertex2f(451.3303,170.0408);
    glEnd();

    glBegin(GL_QUADS);            //window
    glColor3ub(115, 77, 54);
    glVertex2f(280.2911,218.5738);
    glVertex2f(358.6646,200.8289);
    glVertex2f(358.6646,140.2003);
    glVertex2f(280.2911,160.9027);
    glEnd();

    glBegin(GL_LINES);           //border
    glColor3ub(176, 146, 45);
    glVertex2f(400,200);
    glVertex2f(400,100);
    glEnd();

    glBegin(GL_LINES);           //border
    glColor3ub(176, 146, 45);
    glVertex2f(239.4621,199.2645);
    glVertex2f(240.5837,140.9368);
    glEnd();

    glBegin(GL_LINES);           //border
    glColor3ub(176, 146, 45);
    glVertex2f(559.1665,230.2582);
    glVertex2f(558.0201,140.9368);
    glEnd();


    glPopMatrix();

}


void House_3()  //right-right
{   glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.2,0.4,0);
    glTranslatef(2650,1150,0);

    glBegin(GL_QUADS);             //house top 1
    glColor3ub(89, 56, 30);
    glVertex2f(300,300);
    glVertex2f(499.6933,319.2849);
    glVertex2f(579.3330,231.8);
    glVertex2f(400,200);
    glEnd();

    glBegin(GL_QUADS);            //house top 2
    glColor3ub(107, 75, 49);
    glVertex2f(300,300);
    glVertex2f(321.2205,278.7795);
    glVertex2f(239.4621,199.2645);
    glVertex2f(200,200);
    glEnd();

    glBegin(GL_QUADS);            //front wall 1(right)
    glColor3ub(209, 158, 31);
    glVertex2f(559.1665,230.2582);
    glVertex2f(558.0201,140.9368);
    glVertex2f(400,100);
    glVertex2f(400,200);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);     //front wall 2(left)
    glColor3ub(222, 176, 65);
    glVertex2f(400,200);
    glVertex2f(400,100);
    glVertex2f(240.5837,140.9368);
    glVertex2f(239.4621,199.2645);
    glVertex2f(321.2205,278.7795);
    glVertex2f(400,200);
    glEnd();

    glBegin(GL_QUADS);            //door
    glColor3ub(115, 77, 54);
    glVertex2f(499.4128,178.1675);
    glVertex2f(499.6422,125.8132);
    glVertex2f(450.6601,113.1242);
    glVertex2f(451.3303,170.0408);
    glEnd();

    glBegin(GL_QUADS);            //window
    glColor3ub(115, 77, 54);
    glVertex2f(280.2911,218.5738);
    glVertex2f(358.6646,200.8289);
    glVertex2f(358.6646,140.2003);
    glVertex2f(280.2911,160.9027);
    glEnd();

    glBegin(GL_LINES);           //border
    glColor3ub(176, 146, 45);
    glVertex2f(400,200);
    glVertex2f(400,100);
    glEnd();

    glBegin(GL_LINES);           //border
    glColor3ub(176, 146, 45);
    glVertex2f(239.4621,199.2645);
    glVertex2f(240.5837,140.9368);
    glEnd();

    glBegin(GL_LINES);           //border
    glColor3ub(176, 146, 45);
    glVertex2f(559.1665,230.2582);
    glVertex2f(558.0201,140.9368);
    glEnd();


    glPopMatrix();

}


void House_4()   //right-left
{   glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.2,0.4,0);
    glTranslatef(2320,1170,0);

    glBegin(GL_QUADS);             //house top 1
    glColor3ub(89, 56, 30);
    glVertex2f(300,300);
    glVertex2f(499.6933,319.2849);
    glVertex2f(579.3330,231.8);
    glVertex2f(400,200);
    glEnd();

    glBegin(GL_QUADS);            //house top 2
    glColor3ub(107, 75, 49);
    glVertex2f(300,300);
    glVertex2f(321.2205,278.7795);
    glVertex2f(239.4621,199.2645);
    glVertex2f(200,200);
    glEnd();

    glBegin(GL_QUADS);            //front wall 1(right)
    glColor3ub(209, 158, 31);
    glVertex2f(559.1665,230.2582);
    glVertex2f(558.0201,140.9368);
    glVertex2f(400,100);
    glVertex2f(400,200);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);     //front wall 2(left)
    glColor3ub(222, 176, 65);
    glVertex2f(400,200);
    glVertex2f(400,100);
    glVertex2f(240.5837,140.9368);
    glVertex2f(239.4621,199.2645);
    glVertex2f(321.2205,278.7795);
    glVertex2f(400,200);
    glEnd();

    glBegin(GL_QUADS);            //door
    glColor3ub(115, 77, 54);
    glVertex2f(499.4128,178.1675);
    glVertex2f(499.6422,125.8132);
    glVertex2f(450.6601,113.1242);
    glVertex2f(451.3303,170.0408);
    glEnd();

    glBegin(GL_QUADS);            //window
    glColor3ub(115, 77, 54);
    glVertex2f(280.2911,218.5738);
    glVertex2f(358.6646,200.8289);
    glVertex2f(358.6646,140.2003);
    glVertex2f(280.2911,160.9027);
    glEnd();

    glBegin(GL_LINES);           //border
    glColor3ub(176, 146, 45);
    glVertex2f(400,200);
    glVertex2f(400,100);
    glEnd();

    glBegin(GL_LINES);           //border
    glColor3ub(176, 146, 45);
    glVertex2f(239.4621,199.2645);
    glVertex2f(240.5837,140.9368);
    glEnd();

    glBegin(GL_LINES);           //border
    glColor3ub(176, 146, 45);
    glVertex2f(559.1665,230.2582);
    glVertex2f(558.0201,140.9368);
    glEnd();


    glPopMatrix();

}


void Triangle_House_1()  //right house
{ glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.3,0.6,0);
    glTranslatef(1590,470,0);


    glBegin(GL_TRIANGLE_FAN);  //house top
    glColor3ub(207, 177, 41);
    glVertex2f(600,600);
    glVertex2f(500,500);
    glVertex2f(548.2300,528.6435);
    glVertex2f(569.9934,501.0408);
    glVertex2f(600.4958,529.8794);
    glVertex2f(630.4436,500.4862);
    glVertex2f(649.8542,529.8794);
    glVertex2f(680.5128,511.6115);
    glVertex2f(700,500);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);    //house front
    glColor3ub(140, 117, 18);
    glVertex2f(519.1242,511.3578);
    glVertex2f(520.5584,400.5211);
    glVertex2f(680.7487,399.8194);
    glVertex2f(680.5127,511.6115);
    glVertex2f(649.8542,529.8794);
    glVertex2f(630.4436,500.4862);
    glVertex2f(600.4958,529.8794);
    glVertex2f(569.9934,501.0408);
    glVertex2f(548.2300,528.6435);
    glEnd();

    glBegin(GL_QUADS);     //door
    glColor3ub(64, 56, 20);
    glVertex2f(580.0011,400.2613);
    glVertex2f(580,480);
    glVertex2f(620,480);
    glVertex2f(620.0004,400.0858);
    glEnd();


    glBegin(GL_LINES);           //border
    glColor3ub(59, 53, 26);
    glVertex2f(519.1242,511.3578);
    glVertex2f(520.5584,400.5211);
    glEnd();

    glBegin(GL_LINES);           //border
    glColor3ub(59, 53, 26);
    glVertex2f(680.5127,511.6115);
    glVertex2f(680.7487,399.8194);
    glEnd();

    glPopMatrix();
}


void Triangle_House_2()  //left house
{ glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.3,0.6,0);
    glTranslatef(-250,480,0);


    glBegin(GL_TRIANGLE_FAN);  //house top
    glColor3ub(207, 177, 41);
    glVertex2f(600,600);
    glVertex2f(500,500);
    glVertex2f(548.2300,528.6435);
    glVertex2f(569.9934,501.0408);
    glVertex2f(600.4958,529.8794);
    glVertex2f(630.4436,500.4862);
    glVertex2f(649.8542,529.8794);
    glVertex2f(680.5128,511.6115);
    glVertex2f(700,500);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);    //house front
    glColor3ub(140, 117, 18);
    glVertex2f(519.1242,511.3578);
    glVertex2f(520.5584,400.5211);
    glVertex2f(680.7487,399.8194);
    glVertex2f(680.5127,511.6115);
    glVertex2f(649.8542,529.8794);
    glVertex2f(630.4436,500.4862);
    glVertex2f(600.4958,529.8794);
    glVertex2f(569.9934,501.0408);
    glVertex2f(548.2300,528.6435);
    glEnd();

    glBegin(GL_QUADS);     //door
    glColor3ub(64, 56, 20);
    glVertex2f(580.0011,400.2613);
    glVertex2f(580,480);
    glVertex2f(620,480);
    glVertex2f(620.0004,400.0858);
    glEnd();


    glBegin(GL_LINES);           //border
    glColor3ub(59, 53, 26);
    glVertex2f(519.1242,511.3578);
    glVertex2f(520.5584,400.5211);
    glEnd();

    glBegin(GL_LINES);           //border
    glColor3ub(59, 53, 26);
    glVertex2f(680.5127,511.6115);
    glVertex2f(680.7487,399.8194);
    glEnd();

    glPopMatrix();









    glPopMatrix();


  }


void windmill_1()   //left side
{   glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(6,9,0);
    glTranslatef(-23,68,0);

    glBegin(GL_POLYGON);
    glColor3ub(192,192,192);

    glVertex2f(31.0f,2.0f);
    glVertex2f(30.0f,-6.0f);
    glVertex2f(34.0f,-6.0f);
    glVertex2f(33.0f,2.0f);
    glVertex2f(32.5f,3.0f);
    glVertex2f(31.5f,3.0f);
    glEnd();
    //circle//

    glColor3ub(0,0,0);
    glTranslatef(32.0f,3.0f,0.0f);
    glutSolidSphere(0.5,150,150);

 glRotatef(_angle1, 0.0f, 0.0f,1.0f);
    glBegin(GL_QUADS);// first stand to hold the blade
    glColor3ub(255,255,0);
    glVertex2f(0.0f,0.0f);
    glVertex2f(5.0f,0.0f);
    glVertex2f(5.0f,0.25f);
    glVertex2f(0.0f,0.25f);
    glEnd();

    glBegin(GL_QUADS);// second stand to hold the blade
    glColor3ub(255,255,0);
    glVertex2f(0.0f,0.0f);
    glVertex2f(0.0f,5.0f);
    glVertex2f(-0.25f,5.0f);
    glVertex2f(-0.25f,0.0f);
    glEnd();

    glBegin(GL_QUADS);// third stand to hold the blade
    glColor3ub(255,255,0);
    glVertex2f(0.0f,-0.25f);
    glVertex2f(0.0f,0.0f);
    glVertex2f(-5.0f,0.0f);
    glVertex2f(-5.0f,-0.25f);
    glEnd();

    glBegin(GL_QUADS);// fourth stand to hold the blade
    glColor3ub(255,255,0);
    glVertex2f(0.25f,0.0f);
    glVertex2f(0.0f,0.0f);
    glVertex2f(0.0f,-5.0f);
    glVertex2f(0.25f,-5.0f);
    glEnd();

    glBegin(GL_TRIANGLES);// first triangular blade to hold the blade
    glColor3ub(128,0,0);
    glVertex2f(0.25f,0.0f);
    glVertex2f(5.0f,-2.5f);
    glVertex2f(5.0f,0.0f);
    glEnd();

    glBegin(GL_TRIANGLES);// second triangular blade to hold the blade
    glColor3ub(128,0,0);
    glVertex2f(0.0f,0.025f);
    glVertex2f(2.5f,5.0f);
    glVertex2f(0.0f,5.0f);
    glEnd();

    glBegin(GL_TRIANGLES);// third triangular blade to hold the blade
    glColor3ub(128,0,0);
    glVertex2f(-0.25f,0.0f);
    glVertex2f(-5.0f,2.5f);
    glVertex2f(-5.0f,0.0f);
    glEnd();

    glBegin(GL_TRIANGLES);// fourth triangular blade to hold the blade
    glColor3ub(128,0,0);
    glVertex2f(0.0f,-0.025f);
    glVertex2f(-2.5f,-5.0f);
    glVertex2f(0.0f,-5.0f);
    glEnd();

    glPopMatrix();
}


void windmill_2()   //right side
{   glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(6,9,0);
    glTranslatef(-9,68,0);

    glBegin(GL_POLYGON);
    glColor3ub(192,192,192);

    glVertex2f(31.0f,2.0f);
    glVertex2f(30.0f,-6.0f);
    glVertex2f(34.0f,-6.0f);
    glVertex2f(33.0f,2.0f);
    glVertex2f(32.5f,3.0f);
    glVertex2f(31.5f,3.0f);
    glEnd();
    //circle//

    glColor3ub(0,0,0);
    glTranslatef(32.0f,3.0f,0.0f);
    glutSolidSphere(0.5,150,150);

    glRotatef(_angle1, 0.0f, 0.0f,1.0f);
    glBegin(GL_QUADS);// first stand to hold the blade
    glColor3ub(255,255,0);
    glVertex2f(0.0f,0.0f);
    glVertex2f(5.0f,0.0f);
    glVertex2f(5.0f,0.25f);
    glVertex2f(0.0f,0.25f);
    glEnd();

    glBegin(GL_QUADS);// second stand to hold the blade
    glColor3ub(255,255,0);
    glVertex2f(0.0f,0.0f);
    glVertex2f(0.0f,5.0f);
    glVertex2f(-0.25f,5.0f);
    glVertex2f(-0.25f,0.0f);
    glEnd();

    glBegin(GL_QUADS);// third stand to hold the blade
    glColor3ub(255,255,0);
    glVertex2f(0.0f,-0.25f);
    glVertex2f(0.0f,0.0f);
    glVertex2f(-5.0f,0.0f);
    glVertex2f(-5.0f,-0.25f);
    glEnd();

    glBegin(GL_QUADS);// fourth stand to hold the blade
    glColor3ub(255,255,0);
    glVertex2f(0.25f,0.0f);
    glVertex2f(0.0f,0.0f);
    glVertex2f(0.0f,-5.0f);
    glVertex2f(0.25f,-5.0f);
    glEnd();

    glBegin(GL_TRIANGLES);// first triangular blade to hold the blade
    glColor3ub(128,0,0);
    glVertex2f(0.25f,0.0f);
    glVertex2f(5.0f,-2.5f);
    glVertex2f(5.0f,0.0f);
    glEnd();

    glBegin(GL_TRIANGLES);// second triangular blade to hold the blade
    glColor3ub(128,0,0);
    glVertex2f(0.0f,0.025f);
    glVertex2f(2.5f,5.0f);
    glVertex2f(0.0f,5.0f);
    glEnd();

    glBegin(GL_TRIANGLES);// third triangular blade to hold the blade
    glColor3ub(128,0,0);
    glVertex2f(-0.25f,0.0f);
    glVertex2f(-5.0f,2.5f);
    glVertex2f(-5.0f,0.0f);
    glEnd();

    glBegin(GL_TRIANGLES);// fourth triangular blade to hold the blade
    glColor3ub(128,0,0);
    glVertex2f(0.0f,-0.025f);
    glVertex2f(-2.5f,-5.0f);
    glVertex2f(0.0f,-5.0f);
    glEnd();

    glPopMatrix();
}


void waterwell()
{   glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.1,0.3,0);
    glTranslatef(1655,900,0);

    glBegin(GL_QUADS);
    glColor3ub(139,69,19);
    glVertex2f(300,400);
    glVertex2f(300,300);
    glVertex2f(500,300);
    glVertex2f(499.0f,383.5f);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(160,82,45);
    glVertex2f(499.0f,383.5f);
    glVertex2f(500,300);
    glVertex2f(600,300);
    glVertex2f(598.8f,383.5f);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(139,69,19);
    glVertex2f(598.8f,383.5f);
    glVertex2f(600,300);
    glVertex2f(800,300);
    glVertex2f(800,400);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(160,82,45);
    glVertex2f(300,300);
    glVertex2f(300,200);
    glVertex2f(400,200);
    glVertex2f(400,300);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(139,69,19);
    glVertex2f(400,200);
    glVertex2f(400,300);
    glVertex2f(700,300);
    glVertex2f(700,200);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(160,82,45);
    glVertex2f(700,300);
    glVertex2f(700,200);
    glVertex2f(800,200);
    glVertex2f(800,300);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(139,69,19);
    glVertex2f(300,200);
    glVertex2f(300,100);
    glVertex2f(500,100);
    glVertex2f(500,200);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(160,82,45);
    glVertex2f(500,100);
    glVertex2f(500,200);
    glVertex2f(800,200);
    glVertex2f(800,100);
    glEnd();


    glLineWidth(4.0f);

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(300,400);
    glVertex2f(298.3f,556.7f);

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(298.3f,556.7f);
    glVertex2f(798.5f,556.7f);

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(798.5f,556.7f);
    glVertex2f(800,400);

    glBegin(GL_LINES);
    glColor3ub(128,0,0);
    glVertex2f(551.2f,556.7);
    glVertex2f(551.4f,383.2f);
    glEnd();

    glLineWidth(2.0f);

    glBegin(GL_LINES);
    glColor3ub(205,133,63);
    glVertex2f(300,400);
    glVertex2f(300,100);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(205,133,63);
    glVertex2f(800,400);
    glVertex2f(800,100);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(205,133,63);
    glVertex2f(499.0f,383.5f);
    glVertex2f(500,300);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(205,133,63);
    glVertex2f(598.8f,383.5f);
    glVertex2f(600,300);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(205,133,63);
    glVertex2f(400,300);
    glVertex2f(400,200);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(205,133,63);
    glVertex2f(700,300);
    glVertex2f(700,200);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(205,133,63);
    glVertex2f(500,200);
    glVertex2f(500,100);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(205,133,63);
    glVertex2f(300,300);
    glVertex2f(800,300);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(205,133,63);
    glVertex2f(300,200);
    glVertex2f(800,200);
    glEnd();

    glColor3ub(0,0,0);
    circle(253,20,550,400);

    glPopMatrix();
}


void rivervlg()
{   glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,1.5,0);
    glTranslatef(300,-250,0);

    glColor3ub(65,105,225);

    circle(600,95,600,300);



     glPopMatrix();
}


void grass_1() //frontside left
{  glMatrixMode(GL_MODELVIEW);
   glPushMatrix();
   glScalef(0.3,0.3,0);
   glTranslatef(-150+leafOffset,75,0);

   glColor3ub(0,100,0);
   circle(100,200,300,100);

   glColor3ub(0,100,0);
   circle(100,200,400,100);

   glColor3ub(0,100,0);
   circle(100,200,350,190);

   glColor3ub(0,100,0);
   circle(100,200,200,70);

   glColor3ub(0,100,0);
   circle(100,200,500,70);

    glPopMatrix();
}


void grass_2()  //frontside right
{  glMatrixMode(GL_MODELVIEW);
   glPushMatrix();
   glScalef(0.2,0.2,0);
   glTranslatef(500+leafOffset,75,0);

   glColor3ub(0,102,0);
   circle(100,200,300,100);

   glColor3ub(0,102,0);
   circle(100,200,400,100);

   glColor3ub(0,102,0);
   circle(100,200,350,190);

   glColor3ub(0,102,0);
   circle(100,200,200,70);

   glColor3ub(0,102,0);
   circle(100,200,500,70);

    glPopMatrix();
}


void grass_3()  //backside
{  glMatrixMode(GL_MODELVIEW);
   glPushMatrix();
   glScalef(0.3,0.4,0);
   glTranslatef(90+leafOffset,50,0);

   glColor3ub(0,51,25);
   circle(100,200,300,100);

   glColor3ub(0,51,25);
   circle(100,200,400,100);

   glColor3ub(0,51,25);
   circle(100,200,350,190);

   glColor3ub(0,51,25);
   circle(100,200,200,70);

   glColor3ub(0,51,25);
   circle(100,200,500,70);

    glPopMatrix();
}


void boat_1()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.3,1,0);
    glTranslatef(_moveboat1,150,0);

    glBegin(GL_POLYGON);
        glColor3ub(0,0,0);
        glVertex2i(-180,-70);
        glVertex2i(-165,-100);
        glVertex2i(-150,-120);
        glVertex2i(-150,-100);
        glVertex2i(-180,-70);
    glEnd();
    glBegin(GL_POLYGON);
    glColor3ub(0,0,0);
        glVertex2i(-150,-100);
        glVertex2i(-150,-120);
        glVertex2i(-120,-125);
        glVertex2i(-90,-120);
        glVertex2i(-85,-100);
        glVertex2i(-150,-100);
    glEnd();
    glBegin(GL_POLYGON);
    glColor3ub(0,0,0);
        glVertex2i(-85,-100);
        glVertex2i(-90,-120);
        glVertex2i(-75,-105);
        glVertex2i(-60,-70);
        glVertex2i(-85,-100);
    glEnd();


  //BOAT FLAG
    glBegin(GL_POLYGON);
        glColor3ub(173,216,230);
        glVertex2i(-57,-40);
        glVertex2i(-50,-10);
        glVertex2i(-49,10);
        glVertex2i(-50,30);
        glVertex2i(-55,45);
        glVertex2i(-63,57);
        glVertex2i(-73,68);
        glVertex2i(-105,45);
        glVertex2i(-50,-10);


    glEnd();
    glBegin(GL_POLYGON);
        glColor3ub(173,216,230);

        glVertex2i(-68,-70);
        glVertex2i(-57,-40);
        glVertex2i(-85,10);
        glVertex2i(-68,-70);
    glEnd();
    glBegin(GL_POLYGON);
        glColor3ub(173,216,230);
        glVertex2i(-85,-100);
        glVertex2i(-68,-70);
        glVertex2i(-80,-10);
        glVertex2i(-85,-100);

    glEnd();

    glColor3ub(139,69,19);
    glRecti(-88,80,-86,-100);  // Boat stand
    glBegin(GL_POLYGON);
        glColor3f(0.55,0.27,0.0745);//wood color
        glVertex2i(-85,-100);
        glVertex2i(-87,-80);
        glVertex2i(-93,-62);
        glVertex2i(-97,-55);
        glVertex2i(-105,-50);
        glVertex2i(-120,-48);
        glVertex2i(-120,-100);
        glVertex2i(-85,-100);

    glEnd();

    glBegin(GL_POLYGON);
        glColor3f(0.55,0.27,0.0745);//wood color
        glVertex2i(-150,-100);
        glVertex2i(-148,-80);
        glVertex2i(-142,-62);
        glVertex2i(-138,-55);
        glVertex2i(-130,-50);
        glVertex2i(-115,-48);
        glVertex2i(-115,-100);
        glVertex2i(-150,-100);


    glEnd();

//BOAT LINE
    glBegin(GL_LINE_STRIP);
        glColor3f(0.0f, 0.0f, 0.0f);//Black
        glVertex2i(-142,-62);
        glVertex2i(-73,68);
        glVertex2i(-73,63);

        glVertex2i(-142,-62);
        glVertex2i(-105,45);
    glEnd();
    glBegin(GL_LINE_STRIP);
        glColor3f(0.0f, 0.0f, 0.0f);//Black
        glVertex2i(-148,-80);
        glVertex2i(-87,-80);
    glEnd();
    glBegin(GL_LINE_STRIP);
        glColor3f(0.0f, 0.0f, 0.0f);//Black
        glVertex2i(-142,-62);
        glVertex2i(-93,-62);
    glEnd();
    glBegin(GL_LINE_STRIP);
        glColor3f(0.0f, 0.0f, 0.0f);//Black
        glVertex2i(-115,-48);
        glVertex2i(-115,-100);
    glEnd();
    glBegin(GL_LINE_STRIP);
        glColor3f(0.0f, 0.0f, 0.0f);//Black
        glVertex2i(-130,-50);
        glVertex2i(-130,-100);
    glEnd();
    glBegin(GL_LINE_STRIP);
        glColor3f(0.0f, 0.0f, 0.0f);//Black
        glVertex2i(-100,-52);
        glVertex2i(-100,-100);
    glEnd();





    glPopMatrix();
}


void boat_2()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.3,1,0);
    glTranslatef(_moveboat2,260,0);

    glBegin(GL_POLYGON);
        glColor3ub(0,0,0);
        glVertex2i(-180,-70);
        glVertex2i(-165,-100);
        glVertex2i(-150,-120);
        glVertex2i(-150,-100);
        glVertex2i(-180,-70);
    glEnd();
    glBegin(GL_POLYGON);
    glColor3ub(0,0,0);
        glVertex2i(-150,-100);
        glVertex2i(-150,-120);
        glVertex2i(-120,-125);
        glVertex2i(-90,-120);
        glVertex2i(-85,-100);
        glVertex2i(-150,-100);
    glEnd();
    glBegin(GL_POLYGON);
    glColor3ub(0,0,0);
        glVertex2i(-85,-100);
        glVertex2i(-90,-120);
        glVertex2i(-75,-105);
        glVertex2i(-60,-70);
        glVertex2i(-85,-100);
    glEnd();


    //BOAT FLAG
    glBegin(GL_POLYGON);
        glColor3ub(173,216,230);
        glVertex2i(-57,-40);
        glVertex2i(-50,-10);
        glVertex2i(-49,10);
        glVertex2i(-50,30);
        glVertex2i(-55,45);
        glVertex2i(-63,57);
        glVertex2i(-73,68);
        glVertex2i(-105,45);
        glVertex2i(-50,-10);


    glEnd();
    glBegin(GL_POLYGON);
        glColor3ub(173,216,230);

        glVertex2i(-68,-70);
        glVertex2i(-57,-40);
        glVertex2i(-85,10);
        glVertex2i(-68,-70);
    glEnd();
    glBegin(GL_POLYGON);
        glColor3ub(173,216,230);
        glVertex2i(-85,-100);
        glVertex2i(-68,-70);
        glVertex2i(-80,-10);
        glVertex2i(-85,-100);

    glEnd();

    glColor3ub(139,69,19);
    glRecti(-88,80,-86,-100);  // Boat stand
    glBegin(GL_POLYGON);
        glColor3f(0.55,0.27,0.0745);//wood color
        glVertex2i(-85,-100);
        glVertex2i(-87,-80);
        glVertex2i(-93,-62);
        glVertex2i(-97,-55);
        glVertex2i(-105,-50);
        glVertex2i(-120,-48);
        glVertex2i(-120,-100);
        glVertex2i(-85,-100);

    glEnd();

    glBegin(GL_POLYGON);
        glColor3f(0.55,0.27,0.0745);//wood color
        glVertex2i(-150,-100);
        glVertex2i(-148,-80);
        glVertex2i(-142,-62);
        glVertex2i(-138,-55);
        glVertex2i(-130,-50);
        glVertex2i(-115,-48);
        glVertex2i(-115,-100);
        glVertex2i(-150,-100);


    glEnd();

//BOAT LINE
    glBegin(GL_LINE_STRIP);
        glColor3f(0.0f, 0.0f, 0.0f);//Black
        glVertex2i(-142,-62);
        glVertex2i(-73,68);
        glVertex2i(-73,63);

        glVertex2i(-142,-62);
        glVertex2i(-105,45);
    glEnd();
    glBegin(GL_LINE_STRIP);
        glColor3f(0.0f, 0.0f, 0.0f);//Black
        glVertex2i(-148,-80);
        glVertex2i(-87,-80);
    glEnd();
    glBegin(GL_LINE_STRIP);
        glColor3f(0.0f, 0.0f, 0.0f);//Black
        glVertex2i(-142,-62);
        glVertex2i(-93,-62);
    glEnd();
    glBegin(GL_LINE_STRIP);
        glColor3f(0.0f, 0.0f, 0.0f);//Black
        glVertex2i(-115,-48);
        glVertex2i(-115,-100);
    glEnd();
    glBegin(GL_LINE_STRIP);
        glColor3f(0.0f, 0.0f, 0.0f);//Black
        glVertex2i(-130,-50);
        glVertex2i(-130,-100);
    glEnd();
    glBegin(GL_LINE_STRIP);
        glColor3f(0.0f, 0.0f, 0.0f);//Black
        glVertex2i(-100,-52);
        glVertex2i(-100,-100);
    glEnd();





    glPopMatrix();
}


void hill_back()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.6,0.3,0);
    glTranslatef(-20,1800,0);

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(128,128,128);
    glVertex2f(0,200);
    glVertex2f(100,300);
    glVertex2f(200,300);
    glVertex2f(300,400);
    glVertex2f(400,500);
    glVertex2f(500,500);
    glVertex2f(600,600);
    glVertex2f(700,500);
    glVertex2f(700,500);
    glVertex2f(800,400);
    glVertex2f(900,300);
    glVertex2f(1000,300);
    glVertex2f(1100,300);
    glVertex2f(1200,200);
    glEnd();


    glPopMatrix();

}


void hill_front()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.5,0.3,0);
    glTranslatef(200,1799,0);

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(47,79,79);
    glVertex2f(0,200);
    glVertex2f(100,300);
    glVertex2f(141.9f,261.3f);
    glVertex2f(200,300);
    glVertex2f(300,300);
    glVertex2f(500,300);
    glVertex2f(600,200);
    glVertex2f(700,300);
    glVertex2f(800,300);
    glVertex2f(1000,500);
    glVertex2f(1200,200);
    glEnd();

    glPopMatrix();
}


void big_tree_1(){
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.3,1,0);
    glTranslatef(380 + leafOffset,455,0);

    glColor3ub(139, 146, 22);
    circle(8,22,0,150);
    glColor3ub(139, 146, 22);
    circle(8,22,10,170);
    glColor3ub(139, 146, 22);
    circle(8,22,13,140);
    glColor3ub(139, 146, 22);
    circle(7,25,22,150);
    glColor3ub(139, 146, 22);
    circle(8,22,30,150);
    glColor3ub(139, 146, 22);
    circle(10,40,0,250);

    glColor3ub(139, 146, 22);
    circle(9,22,30,295);
    glColor3ub(139, 146, 22);
    circle(8,15,30,293);

    glColor3ub(139, 146, 22);
    circle(9,22,45,285);
    glColor3ub(139, 146, 22);
    circle(9,22,45,280);
    glColor3ub(139, 146, 22);
    circle(8,15,45,275);

    glColor3ub(139, 146, 22);
    circle(9,22,55,235);
    glColor3ub(139, 146, 22);
    circle(9,32,50,255);

    glColor3ub(139, 146, 22);
    circle(9,22,59,225);
    glColor3ub(139, 146, 22);
    circle(9,22,56,255);
    glColor3ub(139, 146, 22);
    circle(9,22,63,195);
    glColor3ub(139, 146, 22);
    circle(9,22,50,180);
    glColor3ub(139, 146, 22);
    circle(9,22,58,165);
    glColor3ub(139, 146, 22);
    circle(9,22,49,150);
    glColor3ub(139, 146, 22);
    circle(9,22,38,140);


    glColor3ub(0, 77, 26);
    circle(10,20,55,190);
    glColor3ub(139, 146, 22);
    circle(9.5,19,55,190);


    glColor3ub(0, 77, 26);
    circle(10,20,55,205);
    glColor3ub(139, 146, 22);
    circle(9.5,20,55,205);


    glColor3ub(0, 77, 26);
    circle(10,20,50,218);
    glColor3ub(139, 146, 22);
    circle(9.5,20,50,218);


    glColor3ub(139, 146, 22);
    circle(10,20,27,130);


    glColor3ub(139, 146, 22);
    circle(35,70,20,200);
    glColor3ub(139, 146, 22);
    circle(15,30,30,255);


    glColor3ub(0, 77, 26);
    circle(10,20,42,225);
    glColor3ub(139, 146, 22);
    circle(9.5,20,42,224);


    glColor3ub(0, 77, 26);
    circle(10,20,30,225);
    glColor3ub(139, 146, 22);
    circle(10,20,30,224);


    glColor3ub(0, 77, 26);
    circle(10,18,42,263);
    glColor3ub(139, 146, 22);
    circle(10,18,42,262);


    glColor3ub(0, 77, 26);
    circle(10,20,30,180);
    glColor3ub(139, 146, 22);
    circle(10,20,30,179);

    glColor3ub(0, 77, 26);
    circle(10,20,20,180);
    glColor3ub(139, 146, 22);
    circle(10,20,20,179);

    glColor3ub(0, 77, 26);
    circle(10,20,40,155);
    glColor3ub(139, 146, 22);
    circle(10,20,40,156);


    glColor3ub(139, 146, 22);
    circle(9,22,20,280);
    glColor3ub(0, 77, 26);
    circle(9,21,20,270);
    glColor3ub(139, 146, 22);
    circle(9,21,20,269);


    glColor3ub(139, 146, 22);
    circle(9,22,10,255);



    glColor3ub(0, 77, 26);
    circle(9,20,10,245);
    glColor3ub(139, 146, 22);
    circle(9,20,10.5,244);

    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.3,1,0);
    glTranslatef(380 ,455,0);


    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(15,90);
    glVertex2f(22,90);
    glVertex2f(21,100);
    glVertex2f(20,110);
    glVertex2f(18,120);
    glVertex2f(16,130);
    glVertex2f(17,140);
    glVertex2f(18,145);
    glVertex2f(20,150);
    glVertex2f(22,150);
    glVertex2f(21,147);
    glVertex2f(20,145);
    glVertex2f(18,140);
    glVertex2f(16,130);
    glVertex2f(13,120);
    glVertex2f(16,130);
    glVertex2f(18,140);
    glVertex2f(20,145);
    glVertex2f(22,150);
    glVertex2f(22,160);
    glVertex2f(18,150);
    glEnd();


    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(15,125);
    glVertex2f(19,130);
    glVertex2f(14,140);
    glVertex2f(14,150);
    glVertex2f(13,160);
    glVertex2f(10,170);
    glVertex2f(12,170);
    glVertex2f(12,160);
    glVertex2f(11,150);
    glVertex2f(11,140);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(31,140);
    glVertex2f(29,140);
    glVertex2f(28,120);
    glVertex2f(25,120);
    glEnd();


    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(16,100);
    glVertex2f(21,100);
    glVertex2f(24.5,120);
    glVertex2f(28,120);
    glEnd();

    glPopMatrix();

}


void big_tree_2()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.3,1,0);
    glTranslatef(430 + leafOffset,455,0);

    glColor3ub(139, 146, 22);
    circle(8,22,0,150);
    glColor3ub(139, 146, 22);
    circle(8,22,10,170);
    glColor3ub(139, 146, 22);
    circle(8,22,13,140);
    glColor3ub(139, 146, 22);
    circle(7,25,22,150);
    glColor3ub(139, 146, 22);
    circle(8,22,30,150);
    glColor3ub(139, 146, 22);
    circle(10,40,0,250);

    glColor3ub(139, 146, 22);
    circle(9,22,30,295);
    glColor3ub(139, 146, 22);
    circle(8,15,30,293);

    glColor3ub(139, 146, 22);
    circle(9,22,45,285);
    glColor3ub(139, 146, 22);
    circle(9,22,45,280);
    glColor3ub(139, 146, 22);
    circle(8,15,45,275);

    glColor3ub(139, 146, 22);
    circle(9,22,55,235);
    glColor3ub(139, 146, 22);
    circle(9,32,50,255);

    glColor3ub(139, 146, 22);
    circle(9,22,59,225);
    glColor3ub(139, 146, 22);
    circle(9,22,56,255);
    glColor3ub(139, 146, 22);
    circle(9,22,63,195);
    glColor3ub(139, 146, 22);
    circle(9,22,50,180);
    glColor3ub(139, 146, 22);
    circle(9,22,58,165);
    glColor3ub(139, 146, 22);
    circle(9,22,49,150);
    glColor3ub(139, 146, 22);
    circle(9,22,38,140);


    glColor3ub(0, 77, 26);
    circle(10,20,55,190);
    glColor3ub(139, 146, 22);
    circle(9.5,19,55,190);


    glColor3ub(0, 77, 26);
    circle(10,20,55,205);
    glColor3ub(139, 146, 22);
    circle(9.5,20,55,205);


    glColor3ub(0, 77, 26);
    circle(10,20,50,218);
    glColor3ub(139, 146, 22);
    circle(9.5,20,50,218);


    glColor3ub(139, 146, 22);
    circle(10,20,27,130);


    glColor3ub(139, 146, 22);
    circle(35,70,20,200);
    glColor3ub(139, 146, 22);
    circle(15,30,30,255);


    glColor3ub(0, 77, 26);
    circle(10,20,42,225);
    glColor3ub(139, 146, 22);
    circle(9.5,20,42,224);


    glColor3ub(0, 77, 26);
    circle(10,20,30,225);
    glColor3ub(139, 146, 22);
    circle(10,20,30,224);


    glColor3ub(0, 77, 26);
    circle(10,18,42,263);
    glColor3ub(139, 146, 22);
    circle(10,18,42,262);


    glColor3ub(0, 77, 26);
    circle(10,20,30,180);
    glColor3ub(139, 146, 22);
    circle(10,20,30,179);

    glColor3ub(0, 77, 26);
    circle(10,20,20,180);
    glColor3ub(139, 146, 22);
    circle(10,20,20,179);

    glColor3ub(0, 77, 26);
    circle(10,20,40,155);
    glColor3ub(139, 146, 22);
    circle(10,20,40,156);


    glColor3ub(139, 146, 22);
    circle(9,22,20,280);
    glColor3ub(0, 77, 26);
    circle(9,21,20,270);
    glColor3ub(139, 146, 22);
    circle(9,21,20,269);


    glColor3ub(139, 146, 22);
    circle(9,22,10,255);



    glColor3ub(0, 77, 26);
    circle(9,20,10,245);
    glColor3ub(139, 146, 22);
    circle(9,20,10.5,244);

    glPopMatrix();
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.3,1,0);
    glTranslatef(430,455,0);


    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(15,90);
    glVertex2f(22,90);
    glVertex2f(21,100);
    glVertex2f(20,110);
    glVertex2f(18,120);
    glVertex2f(16,130);
    glVertex2f(17,140);
    glVertex2f(18,145);
    glVertex2f(20,150);
    glVertex2f(22,150);
    glVertex2f(21,147);
    glVertex2f(20,145);
    glVertex2f(18,140);
    glVertex2f(16,130);
    glVertex2f(13,120);
    glVertex2f(16,130);
    glVertex2f(18,140);
    glVertex2f(20,145);
    glVertex2f(22,150);
    glVertex2f(22,160);
    glVertex2f(18,150);
    glEnd();


    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(15,125);
    glVertex2f(19,130);
    glVertex2f(14,140);
    glVertex2f(14,150);
    glVertex2f(13,160);
    glVertex2f(10,170);
    glVertex2f(12,170);
    glVertex2f(12,160);
    glVertex2f(11,150);
    glVertex2f(11,140);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(31,140);
    glVertex2f(29,140);
    glVertex2f(28,120);
    glVertex2f(25,120);
    glEnd();


    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(16,100);
    glVertex2f(21,100);
    glVertex2f(24.5,120);
    glVertex2f(28,120);
    glEnd();

    glPopMatrix();

}

void tubewella()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.7,0.6,0);
    glTranslatef(560,900,0);


       glBegin(GL_POLYGON);  // First part
        glColor3ub(0,100,0);
        glVertex2i(115,65);
        glVertex2i(95,5);
        glVertex2i(145,5);
        glVertex2i(165,65);
        glVertex2i(115,65);

    glEnd();
    glBegin(GL_POLYGON);  // second part

        glColor3ub(143,188,143);
        glVertex2i(120,58);
        glVertex2i(104,13);
        glVertex2i(140,12);
        glVertex2i(155,58);
        glVertex2i(120,58);

    glEnd();
    glColor3ub(0,0,0);// third part
        glRecti(95,5,145,-6);

    glBegin(GL_POLYGON);  // fourth  part
        glColor3ub(0,0,0);
        glVertex2i(165,65);
        glVertex2i(166,55);
        glVertex2i(145,-6);
        glVertex2i(145,10);
        glVertex2i(165,55);
    glEnd();
    glBegin(GL_POLYGON);  // tubewell 1st part
        glColor3ub(184,134,11);
        glVertex2i(120,85);
        glVertex2i(120,30);
        glVertex2i(125,28);
        glVertex2i(130,30);
        glVertex2i(130,85);
        glVertex2i(125,87);
        glVertex2i(120,85);
    glEnd();
    glBegin(GL_POLYGON);  // tubewell second part
        glColor3ub(255,215,0);//golden rod
        glVertex2i(120,85);
        glVertex2i(125,80);
        glVertex2i(130,85);
        glVertex2i(125,87);
        glVertex2i(120,85);

    glEnd();
    glColor3ub(205,133,63);//golden rod // tubewell third part
    glRecti(123,100,126,85);

    glBegin(GL_POLYGON);  // tubewell fourth part
        glColor3ub(139,69,19);//saddle brown
        glVertex2i(126,100);
        glVertex2i(128,102);
        glVertex2i(128,110);
        glVertex2i(126,113);
        glVertex2i(124,111);
        glVertex2i(100,80);
        glVertex2i(90,70);
        glVertex2i(90,65);
        glVertex2i(100,73);
        glVertex2i(126,100);
    glEnd();
    glBegin(GL_POLYGON);  // tubewell 5th part
        glColor3ub(210,105,30);//golden rod
        glVertex2i(130,70);
        glVertex2i(140,70);
        glVertex2i(140,50);
        glVertex2i(136,50);
        glVertex2i(136,60);
        glVertex2i(130,60);
        glVertex2i(130,70);

    glEnd();
    glColor3ub(210,105,30);//golden rod //tubewell last part
    glRecti(123,29,127,20);
    glColor3ub(139,69,19);//saddle brown
    glRecti(118,22,132,14);

    glPopMatrix();
}


void big_tree_left()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.3,1,0);
    glTranslatef(30+leafOffset,250,0);

    glColor3ub(139, 146, 22);
    circle(8,22,0,150);
    glColor3ub(139, 146, 22);
    circle(8,22,10,170);
    glColor3ub(139, 146, 22);
    circle(8,22,13,140);
    glColor3ub(139, 146, 22);
    circle(7,25,22,150);
    glColor3ub(139, 146, 22);
    circle(8,22,30,150);
    glColor3ub(139, 146, 22);
    circle(10,40,0,250);

    glColor3ub(139, 146, 22);
    circle(9,22,30,295);
    glColor3ub(139, 146, 22);
    circle(8,15,30,293);

    glColor3ub(139, 146, 22);
    circle(9,22,45,285);
    glColor3ub(139, 146, 22);
    circle(9,22,45,280);
    glColor3ub(139, 146, 22);
    circle(8,15,45,275);

    glColor3ub(139, 146, 22);
    circle(9,22,55,235);
    glColor3ub(139, 146, 22);
    circle(9,32,50,255);

    glColor3ub(139, 146, 22);
    circle(9,22,59,225);
    glColor3ub(139, 146, 22);
    circle(9,22,56,255);
    glColor3ub(139, 146, 22);
    circle(9,22,63,195);
    glColor3ub(139, 146, 22);
    circle(9,22,50,180);
    glColor3ub(139, 146, 22);
    circle(9,22,58,165);
    glColor3ub(139, 146, 22);
    circle(9,22,49,150);
    glColor3ub(139, 146, 22);
    circle(9,22,38,140);


    glColor3ub(0, 77, 26);
    circle(10,20,55,190);
    glColor3ub(139, 146, 22);
    circle(9.5,19,55,190);


    glColor3ub(0, 77, 26);
    circle(10,20,55,205);
    glColor3ub(139, 146, 22);
    circle(9.5,20,55,205);


    glColor3ub(0, 77, 26);
    circle(10,20,50,218);
    glColor3ub(139, 146, 22);
    circle(9.5,20,50,218);


    glColor3ub(139, 146, 22);
    circle(10,20,27,130);


    glColor3ub(139, 146, 22);
    circle(35,70,20,200);
    glColor3ub(139, 146, 22);
    circle(15,30,30,255);


    glColor3ub(0, 77, 26);
    circle(10,20,42,225);
    glColor3ub(139, 146, 22);
    circle(9.5,20,42,224);


    glColor3ub(0, 77, 26);
    circle(10,20,30,225);
    glColor3ub(139, 146, 22);
    circle(10,20,30,224);


    glColor3ub(0, 77, 26);
    circle(10,18,42,263);
    glColor3ub(139, 146, 22);
    circle(10,18,42,262);


    glColor3ub(0, 77, 26);
    circle(10,20,30,180);
    glColor3ub(139, 146, 22);
    circle(10,20,30,179);

    glColor3ub(0, 77, 26);
    circle(10,20,20,180);
    glColor3ub(139, 146, 22);
    circle(10,20,20,179);

    glColor3ub(0, 77, 26);
    circle(10,20,40,155);
    glColor3ub(139, 146, 22);
    circle(10,20,40,156);


    glColor3ub(139, 146, 22);
    circle(9,22,20,280);
    glColor3ub(0, 77, 26);
    circle(9,21,20,270);
    glColor3ub(139, 146, 22);
    circle(9,21,20,269);


    glColor3ub(139, 146, 22);
    circle(9,22,10,255);



    glColor3ub(0, 77, 26);
    circle(9,20,10,245);
    glColor3ub(139, 146, 22);
    circle(9,20,10.5,244);

    glPopMatrix();

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.3,1,0);
    glTranslatef(30,250,0);

    glBegin(GL_TRIANGLE_FAN);  //D1
    glColor3ub(75,35,5);
    glVertex2f(15,90);
    glVertex2f(22,90);
    glVertex2f(21,100);
    glVertex2f(20,110);
    glVertex2f(18,120);
    glVertex2f(16,130);
    glVertex2f(17,140);
    glVertex2f(18,145);
    glVertex2f(20,150);
    glVertex2f(22,150);
    glVertex2f(21,147);
    glVertex2f(20,145);
    glVertex2f(18,140);
    glVertex2f(16,130);
    glVertex2f(13,120);
    glVertex2f(16,130);
    glVertex2f(18,140);
    glVertex2f(20,145);
    glVertex2f(22,150);
    glVertex2f(22,160);
    glVertex2f(18,150);
    glEnd();


    glBegin(GL_TRIANGLE_FAN); //D2
    glColor3ub(75,35,5);
    glVertex2f(15,125);
    glVertex2f(19,130);
    glVertex2f(14,140);
    glVertex2f(14,150);
    glVertex2f(13,160);
    glVertex2f(10,170);
    glVertex2f(12,170);
    glVertex2f(12,160);
    glVertex2f(11,150);
    glVertex2f(11,140);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);  //D3
    glColor3ub(75,35,5);
    glVertex2f(31,140);
    glVertex2f(29,140);
    glVertex2f(28,120);
    glVertex2f(25,120);
    glEnd();


    glBegin(GL_TRIANGLE_FAN);  //D4
    glColor3ub(75,35,5);
    glVertex2f(16,100);
    glVertex2f(21,100);
    glVertex2f(24.5,120);
    glVertex2f(28,120);
    glEnd();

    glPopMatrix();

}


void straw()
{
   glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.2,0.6,0);
    glTranslatef(350,450,0);

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(184,134,11);
    glVertex2f(200,100);
    glVertex2f(200,300);
    glVertex2f(400,400);
    glVertex2f(600,300);
    glVertex2f(600,100);

    glEnd();

    glLineWidth(5.0f);

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(400,400);
    glVertex2f(400,500);
    glEnd();

    glLineWidth(1.0f);

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(400,400);
    glVertex2f(268.4f,299.3f);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(400,400);
    glVertex2f(300,300);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(400,400);
    glVertex2f(344.0f,300.8f);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(400,400);
    glVertex2f(400,300);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(400,400);
    glVertex2f(445.3f,304.1f);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(400,400);
    glVertex2f(500,300);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(400,400);
    glVertex2f(600,300);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(400,400);
    glVertex2f(200,300);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(300,300);
    glVertex2f(300,100);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(400,300);
    glVertex2f(400,100);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(500,300);
    glVertex2f(500,100);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(200,300);
    glVertex2f(200,100);
    glEnd();

    glBegin(GL_LINES);
    glColor3ub(139,69,19);
    glVertex2f(600,300);
    glVertex2f(600,100);
    glEnd();

    glPopMatrix();
}

void cloud_1vlg() //left
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.9,0);
   glTranslatef(_movecloud1vlg,150,0);


    glColor3ub(232,241,255);
    circle(13,20,400,665);
    glColor3ub(252,254,255);
    circle(11,18,400,665);

    glColor3ub(232,241,255);
    circle(10,20,410,675);
    glColor3ub(252,254,255);
    circle(10,20,412,672);

    glColor3ub(232,241,255);
    circle(13,20,410,655);

    glColor3ub(221,229,247);
    circle(9,20,420,680);
    glColor3ub(252,254,255);
    circle(8,18,420,679);

    glColor3ub(232,241,255);
    circle(9,20,420,650);
    glColor3ub(252,254,255);
    circle(8,18,420,652);

    glColor3ub(221,229,247);
    circle(9,20,430,685);
    glColor3ub(252,254,255);
    circle(8,18,430,683);

    glColor3ub(232,241,255);
    circle(9,20,425,655);
    glColor3ub(252,254,255);
    circle(8,18,435,657);

    glColor3ub(232,241,255);
    circle(9,20,440,675);

    glColor3ub(221,229,247);
    circle(8,18,445,665);
    glColor3ub(252,254,255);
    circle(8,18,443,663);
    glColor3ub(252,254,255);
    circle(18,18,420,664);
    glColor3ub(252,254,255);
    circle(18,25,417,665);


    glPopMatrix();

}

void cloud_2vlg()  //right
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.9,0);
    glTranslatef(_movecloud2vlg,150,0);


    glColor3ub(232,241,255);
    circle(13,20,400,665);
    glColor3ub(252,254,255);
    circle(11,18,400,665);

    glColor3ub(232,241,255);
    circle(10,20,410,675);
    glColor3ub(252,254,255);
    circle(10,20,412,672);

    glColor3ub(232,241,255);
    circle(13,20,410,655);

    glColor3ub(221,229,247);
    circle(9,20,420,680);
    glColor3ub(252,254,255);
    circle(8,18,420,679);

    glColor3ub(232,241,255);
    circle(9,20,420,650);
    glColor3ub(252,254,255);
    circle(8,18,420,652);

    glColor3ub(221,229,247);
    circle(9,20,430,685);
    glColor3ub(252,254,255);
    circle(8,18,430,683);

    glColor3ub(232,241,255);
    circle(9,20,425,655);
    glColor3ub(252,254,255);
    circle(8,18,435,657);

    glColor3ub(232,241,255);
    circle(9,20,440,675);

    glColor3ub(221,229,247);
    circle(8,18,445,665);
    glColor3ub(252,254,255);
    circle(8,18,443,663);
    glColor3ub(252,254,255);
    circle(18,18,420,664);
    glColor3ub(252,254,255);
    circle(18,25,417,665);


    glPopMatrix();

}

void sunvlg()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.9,0);
    glTranslatef(190,_movesunvlg,0);

    glColor3ub(253, 183, 77);
    circle(18,36,400,705);
    glColor3ub(253, 183, 77);
    circle(16.5,33,400,705);
    glColor3ub(253, 183, 77);
    circle(14.5,30,400,705);
    glColor3ub(253, 183, 77);
    circle(12.5,27,400,705);

    glPopMatrix();
}


void background_sky()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,1,0);
    glTranslatef(-100,500,0);

    glBegin(GL_QUADS);
    glColor3ub(135,206,235);
    glVertex2f(0,400);
    glVertex2f(1200,400);
    glColor3ub(240,230,140);
    glVertex2f(1200,100);
    glVertex2f(0,100);

    glEnd();


    glPopMatrix();
}

void road_1()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.9,0.4,0);
    glTranslatef(-100,400,0);

  glBegin(GL_QUADS);
    glColor3ub(184,134,11);
    glVertex2f(0,1000);
    glVertex2f(2800,1000);
    glVertex2f(2600,200);
    glVertex2f(-200,1000);

    glEnd();

    glPopMatrix();

}


void road_2()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(2,0.5,0);
    glTranslatef(-100,200,0);

     glBegin(GL_QUADS);
    glColor3ub(184,134,11);
    glVertex2f(1000,500);
    glVertex2f(0,400);
    glVertex2f(0,0);
    glVertex2f(1100,400);
    glEnd();

    glPopMatrix();
}
void background_soil()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.5,0);
    glTranslatef(0,0,0);

    glBegin(GL_QUADS);
    glColor3ub(107,142,35);
    glVertex2f(0,1400);
    glVertex2f(1200,1400);
    glColor3ub(240,230,140);
    glVertex2f(1200,0);
    glVertex2f(0,0);

    glEnd();


    glPopMatrix();
}



void displayvlg()
{
	glClearColor(1.0f, 1.0f, 1.0f, 1.0f);
	glClear(GL_COLOR_BUFFER_BIT);



    background_soil();
    road_1();
    road_2();
    background_sky();
    sunvlg();
    cloud_1vlg();
    cloud_2vlg();
    waterwell();
	hill_back();
	hill_front();
	windmill_1();
	windmill_2();
	Triangle_House_2();
    big_tree_left();
    straw();
	House_2();
	House_1();
    Triangle_House_1();
    big_tree_2();
    tubewella();
    big_tree_1();
    House_4();
	House_3();
    rivervlg();
    boat_2();
    boat_1();
    grass_3();
    grass_1();
    grass_2();

    glFlush();

}

void windmill_update(int value) {

    _angle1+=2.0f;
    if(_angle1 > 360.0)
    {
        _angle1-=360;
    }
	glutPostRedisplay(); //Notify GLUT that the display has changed

	glutTimerFunc(50, windmill_update, 0); //Notify GLUT to call update again in 50 milliseconds
}

void boat_update(int value) {

    _moveboat1+=0.2f;
    if(_moveboat1 > 750.0)
    {
        _moveboat1 = 400;
    }

_moveboat2+=0.1f;
    if(_moveboat2 > 750.0)
    {
        _moveboat2 = 550;
    }


	glutPostRedisplay(); //Notify GLUT that the display has changed

	glutTimerFunc(20, boat_update, 0);
}


//village end ---------------------------------

//City Start --------------------------------

void building1(){

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.8,0);
    glTranslatef(-530,350,0);

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(575,90);
    glVertex2f(635,90);
    glVertex2f(635,475);
    glVertex2f(575,475);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(577.5,90);
    glVertex2f(631,90);
    glVertex2f(631,460);
    glVertex2f(577.5,460);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(635,90);
    glVertex2f(665,90);
    glVertex2f(665,420);
    glVertex2f(635,420);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(635,90);
    glVertex2f(662.5,90);
    glVertex2f(662.5,410);
    glVertex2f(635,410);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(637,370);
    glVertex2f(662.5,370);
    glVertex2f(662.5,400);
    glVertex2f(637,400);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(123, 88, 71);
    glVertex2f(638,365);
    glVertex2f(648,365);
    glVertex2f(648,400);
    glVertex2f(638,400);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255, 255, 255);
    glVertex2f(643,365);
    glVertex2f(644,365);
    glVertex2f(644,392);
    glVertex2f(643,392);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,90);
    glVertex2f(667,90);
    glVertex2f(667,145);
    glVertex2f(615,145);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,145);
    glVertex2f(667,145);
    glVertex2f(667,200);
    glVertex2f(615,200);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,200);
    glVertex2f(667,200);
    glVertex2f(667,255);
    glVertex2f(615,255);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,255);
    glVertex2f(667,255);
    glVertex2f(667,310);
    glVertex2f(615,310);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,310);
    glVertex2f(667,310);
    glVertex2f(667,365);
    glVertex2f(615,365);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,365);
    glVertex2f(667,365);
    glVertex2f(667,420);
    glVertex2f(615,420);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,420);
    glVertex2f(667,420);
    glVertex2f(667,475);
    glVertex2f(615,475);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,420);
    glVertex2f(592,420);
    glVertex2f(592,460);
    glVertex2f(577.5,460);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,365);
    glVertex2f(592,365);
    glVertex2f(592,405);
    glVertex2f(577.5,405);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,310);
    glVertex2f(592,310);
    glVertex2f(592,350);
    glVertex2f(577.5,350);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,255);
    glVertex2f(592,255);
    glVertex2f(592,295);
    glVertex2f(577.5,295);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,200);
    glVertex2f(592,200);
    glVertex2f(592,240);
    glVertex2f(577.5,240);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,145);
    glVertex2f(592,145);
    glVertex2f(592,185);
    glVertex2f(577.5,185);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,90);
    glVertex2f(592,90);
    glVertex2f(592,130);
    glVertex2f(577.5,130);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,420);
    glVertex2f(631,420);
    glVertex2f(631,460);
    glVertex2f(620,460);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,365);
    glVertex2f(631,365);
    glVertex2f(631,405);
    glVertex2f(620,405);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,310);
    glVertex2f(631,310);
    glVertex2f(631,350);
    glVertex2f(620,350);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,255);
    glVertex2f(631,255);
    glVertex2f(631,295);
    glVertex2f(620,295);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,200);
    glVertex2f(631,200);
    glVertex2f(631,240);
    glVertex2f(620,240);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,145);
    glVertex2f(631,145);
    glVertex2f(631,185);
    glVertex2f(620,185);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(143,175,175);
    glVertex2f(610,90);
    glVertex2f(631,90);
    glVertex2f(631,130);
    glVertex2f(610,130);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(0, 0, 77);
    glVertex2f(620,90);
    glVertex2f(621,90);
    glVertex2f(621,130);
    glVertex2f(620,130);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(621,100);
    glVertex2f(622,100);
    glVertex2f(622,120);
    glVertex2f(621,120);
    glEnd();



    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,420);
    glVertex2f(635,420);
    glVertex2f(635,421);
    glVertex2f(575,421);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,365);
    glVertex2f(662.5,365);
    glVertex2f(662.5,366);
    glVertex2f(575,366);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,310);
    glVertex2f(635,310);
    glVertex2f(635,311);
    glVertex2f(575,311);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,255);
    glVertex2f(635,255);
    glVertex2f(635,256);
    glVertex2f(575,256);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,199);
    glVertex2f(635,199);
    glVertex2f(635,200);
    glVertex2f(575,200);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,145);
    glVertex2f(635,145);
    glVertex2f(635,146);
    glVertex2f(575,146);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,405);
    glVertex2f(635,405);
    glVertex2f(635,406);
    glVertex2f(575,406);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,350);
    glVertex2f(635,350);
    glVertex2f(635,351);
    glVertex2f(575,351);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,295);
    glVertex2f(635,295);
    glVertex2f(635,296);
    glVertex2f(575,296);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,240);
    glVertex2f(635,240);
    glVertex2f(635,241);
    glVertex2f(575,241);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,185);
    glVertex2f(635,185);
    glVertex2f(635,186);
    glVertex2f(575,186);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,130);
    glVertex2f(635,130);
    glVertex2f(635,131);
    glVertex2f(575,131);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(89, 89, 89);
    glVertex2f(665,90);
    glVertex2f(666,90);
    glVertex2f(666,460);
    glVertex2f(665,460);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,420);
    glVertex2f(662.5,420);
    glVertex2f(662.5,460);
    glVertex2f(635,460);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,365);
    glVertex2f(662.5,365);
    glVertex2f(662.5,405);
    glVertex2f(635,405);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,310);
    glVertex2f(662.5,310);
    glVertex2f(662.5,350);
    glVertex2f(635,350);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,255);
    glVertex2f(662.5,255);
    glVertex2f(662.5,295);
    glVertex2f(635,295);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,200);
    glVertex2f(662.5,200);
    glVertex2f(662.5,240);
    glVertex2f(635,240);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,145);
    glVertex2f(662.5,145);
    glVertex2f(662.5,185);
    glVertex2f(635,185);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(143,175,175);
    glVertex2f(635,90);
    glVertex2f(662.5,90);
    glVertex2f(662.5,130);
    glVertex2f(635,130);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(0, 0, 77);
    glVertex2f(642,90);
    glVertex2f(643,90);
    glVertex2f(643,130);
    glVertex2f(642,130);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(0, 0, 77);
    glVertex2f(652,90);
    glVertex2f(653,90);
    glVertex2f(653,130);
    glVertex2f(652,130);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(643,100);
    glVertex2f(644,100);
    glVertex2f(644,120);
    glVertex2f(643,120);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(653,100);
    glVertex2f(654,100);
    glVertex2f(654,120);
    glVertex2f(653,120);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(0, 26, 51);
    glVertex2f(635,90);
    glVertex2f(636,90);
    glVertex2f(636,460);
    glVertex2f(635,460);
    glEnd();



    glPopMatrix();
}

void building2(){
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.8,0);
    glTranslatef(-60,320,0);

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(200,120);
    glVertex2f(287,120);
    glVertex2f(287,395);
    glVertex2f(200,395);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(202.5,120);
    glVertex2f(284,120);
    glVertex2f(284,380);
    glVertex2f(202.5,380);
    glEnd();



    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(205,125);
    glVertex2f(281,125);
    glVertex2f(281,155);
    glVertex2f(205,155);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(281,125);
    glVertex2f(267,125);
    glVertex2f(267,155);
    glVertex2f(281,155);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(123, 88, 71);
    glVertex2f(205,120);
    glVertex2f(215,120);
    glVertex2f(215,155);
    glVertex2f(205,155);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255, 255, 255);
    glVertex2f(209,132);
    glVertex2f(210,132);
    glVertex2f(210,147);
    glVertex2f(209,147);
    glEnd();

        glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(223,131);
    glVertex2f(243,131);
    glVertex2f(243,147);
    glVertex2f(223,147);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(223.5,132);
    glVertex2f(242.5,132);
    glVertex2f(242.5,146);
    glVertex2f(223.5,146);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(233.1,131);
    glVertex2f(234,131);
    glVertex2f(234,147);
    glVertex2f(233.1,147);
    glEnd();

     glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(253,131);
    glVertex2f(273,131);
    glVertex2f(273,147);
    glVertex2f(253,147);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(253.5,132);
    glVertex2f(272.5,132);
    glVertex2f(272.5,146);
    glVertex2f(253.5,146);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(263.1,131);
    glVertex2f(264,131);
    glVertex2f(264,147);
    glVertex2f(263.1,147);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(202.5,160);
    glVertex2f(284,160);
    glVertex2f(284,175);
    glVertex2f(202.5,175);
    glEnd();



    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(205,180);
    glVertex2f(281,180);
    glVertex2f(281,210);
    glVertex2f(205,210);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(281,180);
    glVertex2f(264,180);
    glVertex2f(264,210);
    glVertex2f(281,210);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(123, 88, 71);
    glVertex2f(205,175);
    glVertex2f(215,175);
    glVertex2f(215,210);
    glVertex2f(205,210);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255, 255, 255);
    glVertex2f(209,187);
    glVertex2f(210,187);
    glVertex2f(210,202);
    glVertex2f(209,202);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(223,186);
    glVertex2f(243,186);
    glVertex2f(243,202);
    glVertex2f(223,202);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(223.5,187);
    glVertex2f(242.5,187);
    glVertex2f(242.5,201);
    glVertex2f(223.5,201);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(233.1,186);
    glVertex2f(234,186);
    glVertex2f(234,202);
    glVertex2f(233.1,202);
    glEnd();

     glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(253,186);
    glVertex2f(273,186);
    glVertex2f(273,202);
    glVertex2f(253,202);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(253.5,187);
    glVertex2f(272.5,187);
    glVertex2f(272.5,201);
    glVertex2f(253.5,201);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(263.1,186);
    glVertex2f(264,186);
    glVertex2f(264,202);
    glVertex2f(263.1,202);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(202.5,215);
    glVertex2f(284,215);
    glVertex2f(284,230);
    glVertex2f(202.5,230);
    glEnd();



    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(205,235);
    glVertex2f(281,235);
    glVertex2f(281,265);
    glVertex2f(205,265);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(281,235);
    glVertex2f(264,235);
    glVertex2f(264,265);
    glVertex2f(281,265);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(123, 88, 71);
    glVertex2f(205,230);
    glVertex2f(215,230);
    glVertex2f(215,265);
    glVertex2f(205,265);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255, 255, 255);
    glVertex2f(209,242);
    glVertex2f(210,242);
    glVertex2f(210,257);
    glVertex2f(209,257);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(223,241);
    glVertex2f(243,241);
    glVertex2f(243,257);
    glVertex2f(223,257);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(223.5,242);
    glVertex2f(242.5,242);
    glVertex2f(242.5,256);
    glVertex2f(223.5,256);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(233.1,241);
    glVertex2f(234,241);
    glVertex2f(234,257);
    glVertex2f(233.1,257);
    glEnd();

     glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(253,241);
    glVertex2f(273,241);
    glVertex2f(273,257);
    glVertex2f(253,257);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(253.5,242);
    glVertex2f(272.5,242);
    glVertex2f(272.5,256);
    glVertex2f(253.5,256);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(263.1,241);
    glVertex2f(264,241);
    glVertex2f(264,257);
    glVertex2f(263.1,257);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(202.5,270);
    glVertex2f(284,270);
    glVertex2f(284,285);
    glVertex2f(202.5,285);
    glEnd();



    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(205,290);
    glVertex2f(281,290);
    glVertex2f(281,320);
    glVertex2f(205,320);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(281,290);
    glVertex2f(264,290);
    glVertex2f(264,320);
    glVertex2f(281,320);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(123, 88, 71);
    glVertex2f(205,285);
    glVertex2f(215,285);
    glVertex2f(215,320);
    glVertex2f(205,320);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255, 255, 255);
    glVertex2f(209,297);
    glVertex2f(210,297);
    glVertex2f(210,312);
    glVertex2f(209,312);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(223,296);
    glVertex2f(243,296);
    glVertex2f(243,312);
    glVertex2f(223,312);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(223.5,297);
    glVertex2f(242.5,297);
    glVertex2f(242.5,311);
    glVertex2f(223.5,311);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(233.1,296);
    glVertex2f(234,296);
    glVertex2f(234,312);
    glVertex2f(233.1,312);
    glEnd();

     glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(253,297);
    glVertex2f(273,297);
    glVertex2f(273,312);
    glVertex2f(253,312);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(253.5,297);
    glVertex2f(272.5,297);
    glVertex2f(272.5,311);
    glVertex2f(253.5,311);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(263.1,297);
    glVertex2f(264,297);
    glVertex2f(264,312);
    glVertex2f(263.1,312);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(202.5,325);
    glVertex2f(284,325);
    glVertex2f(284,340);
    glVertex2f(202.5,340);
    glEnd();



    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(205,345);
    glVertex2f(281,345);
    glVertex2f(281,375);
    glVertex2f(205,375);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(281,345);
    glVertex2f(264,345);
    glVertex2f(264,375);
    glVertex2f(281,375);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(123, 88, 71);
    glVertex2f(205,340);
    glVertex2f(215,340);
    glVertex2f(215,375);
    glVertex2f(205,375);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255, 255, 255);
    glVertex2f(209,352);
    glVertex2f(210,352);
    glVertex2f(210,367);
    glVertex2f(209,367);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(223,351);
    glVertex2f(243,351);
    glVertex2f(243,367);
    glVertex2f(223,367);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(223.5,352);
    glVertex2f(242.5,352);
    glVertex2f(242.5,366);
    glVertex2f(223.5,366);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(233.1,351);
    glVertex2f(234,351);
    glVertex2f(234,367);
    glVertex2f(233.1,367);
    glEnd();

     glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(253,352);
    glVertex2f(273,352);
    glVertex2f(273,367);
    glVertex2f(253,367);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(253.5,352);
    glVertex2f(272.5,352);
    glVertex2f(272.5,366);
    glVertex2f(253.5,366);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(263.1,352);
    glVertex2f(264,352);
    glVertex2f(264,367);
    glVertex2f(263.1,367);
    glEnd();


    glPopMatrix();
}

void building3(){
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(-0.8,0.8,0);
    glTranslatef(-530,320,0);

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(200,120);
    glVertex2f(287,120);
    glVertex2f(287,395);
    glVertex2f(200,395);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(202.5,120);
    glVertex2f(284,120);
    glVertex2f(284,380);
    glVertex2f(202.5,380);
    glEnd();



    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(205,125);
    glVertex2f(281,125);
    glVertex2f(281,155);
    glVertex2f(205,155);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(281,125);
    glVertex2f(267,125);
    glVertex2f(267,155);
    glVertex2f(281,155);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(123, 88, 71);
    glVertex2f(205,120);
    glVertex2f(215,120);
    glVertex2f(215,155);
    glVertex2f(205,155);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255, 255, 255);
    glVertex2f(209,132);
    glVertex2f(210,132);
    glVertex2f(210,147);
    glVertex2f(209,147);
    glEnd();

        glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(223,131);
    glVertex2f(243,131);
    glVertex2f(243,147);
    glVertex2f(223,147);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(223.5,132);
    glVertex2f(242.5,132);
    glVertex2f(242.5,146);
    glVertex2f(223.5,146);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(233.1,131);
    glVertex2f(234,131);
    glVertex2f(234,147);
    glVertex2f(233.1,147);
    glEnd();

     glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(253,131);
    glVertex2f(273,131);
    glVertex2f(273,147);
    glVertex2f(253,147);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(253.5,132);
    glVertex2f(272.5,132);
    glVertex2f(272.5,146);
    glVertex2f(253.5,146);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(263.1,131);
    glVertex2f(264,131);
    glVertex2f(264,147);
    glVertex2f(263.1,147);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(202.5,160);
    glVertex2f(284,160);
    glVertex2f(284,175);
    glVertex2f(202.5,175);
    glEnd();



    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(205,180);
    glVertex2f(281,180);
    glVertex2f(281,210);
    glVertex2f(205,210);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(281,180);
    glVertex2f(264,180);
    glVertex2f(264,210);
    glVertex2f(281,210);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(123, 88, 71);
    glVertex2f(205,175);
    glVertex2f(215,175);
    glVertex2f(215,210);
    glVertex2f(205,210);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255, 255, 255);
    glVertex2f(209,187);
    glVertex2f(210,187);
    glVertex2f(210,202);
    glVertex2f(209,202);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(223,186);
    glVertex2f(243,186);
    glVertex2f(243,202);
    glVertex2f(223,202);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(223.5,187);
    glVertex2f(242.5,187);
    glVertex2f(242.5,201);
    glVertex2f(223.5,201);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(233.1,186);
    glVertex2f(234,186);
    glVertex2f(234,202);
    glVertex2f(233.1,202);
    glEnd();

     glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(253,186);
    glVertex2f(273,186);
    glVertex2f(273,202);
    glVertex2f(253,202);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(253.5,187);
    glVertex2f(272.5,187);
    glVertex2f(272.5,201);
    glVertex2f(253.5,201);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(263.1,186);
    glVertex2f(264,186);
    glVertex2f(264,202);
    glVertex2f(263.1,202);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(202.5,215);
    glVertex2f(284,215);
    glVertex2f(284,230);
    glVertex2f(202.5,230);
    glEnd();



    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(205,235);
    glVertex2f(281,235);
    glVertex2f(281,265);
    glVertex2f(205,265);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(281,235);
    glVertex2f(264,235);
    glVertex2f(264,265);
    glVertex2f(281,265);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(123, 88, 71);
    glVertex2f(205,230);
    glVertex2f(215,230);
    glVertex2f(215,265);
    glVertex2f(205,265);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255, 255, 255);
    glVertex2f(209,242);
    glVertex2f(210,242);
    glVertex2f(210,257);
    glVertex2f(209,257);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(223,241);
    glVertex2f(243,241);
    glVertex2f(243,257);
    glVertex2f(223,257);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(223.5,242);
    glVertex2f(242.5,242);
    glVertex2f(242.5,256);
    glVertex2f(223.5,256);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(233.1,241);
    glVertex2f(234,241);
    glVertex2f(234,257);
    glVertex2f(233.1,257);
    glEnd();

     glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(253,241);
    glVertex2f(273,241);
    glVertex2f(273,257);
    glVertex2f(253,257);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(253.5,242);
    glVertex2f(272.5,242);
    glVertex2f(272.5,256);
    glVertex2f(253.5,256);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(263.1,241);
    glVertex2f(264,241);
    glVertex2f(264,257);
    glVertex2f(263.1,257);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(202.5,270);
    glVertex2f(284,270);
    glVertex2f(284,285);
    glVertex2f(202.5,285);
    glEnd();



    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(205,290);
    glVertex2f(281,290);
    glVertex2f(281,320);
    glVertex2f(205,320);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(281,290);
    glVertex2f(264,290);
    glVertex2f(264,320);
    glVertex2f(281,320);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(123, 88, 71);
    glVertex2f(205,285);
    glVertex2f(215,285);
    glVertex2f(215,320);
    glVertex2f(205,320);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255, 255, 255);
    glVertex2f(209,297);
    glVertex2f(210,297);
    glVertex2f(210,312);
    glVertex2f(209,312);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(223,296);
    glVertex2f(243,296);
    glVertex2f(243,312);
    glVertex2f(223,312);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(223.5,297);
    glVertex2f(242.5,297);
    glVertex2f(242.5,311);
    glVertex2f(223.5,311);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(233.1,296);
    glVertex2f(234,296);
    glVertex2f(234,312);
    glVertex2f(233.1,312);
    glEnd();

     glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(253,297);
    glVertex2f(273,297);
    glVertex2f(273,312);
    glVertex2f(253,312);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(253.5,297);
    glVertex2f(272.5,297);
    glVertex2f(272.5,311);
    glVertex2f(253.5,311);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(263.1,297);
    glVertex2f(264,297);
    glVertex2f(264,312);
    glVertex2f(263.1,312);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(202.5,325);
    glVertex2f(284,325);
    glVertex2f(284,340);
    glVertex2f(202.5,340);
    glEnd();



    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(205,345);
    glVertex2f(281,345);
    glVertex2f(281,375);
    glVertex2f(205,375);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(281,345);
    glVertex2f(264,345);
    glVertex2f(264,375);
    glVertex2f(281,375);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(123, 88, 71);
    glVertex2f(205,340);
    glVertex2f(215,340);
    glVertex2f(215,375);
    glVertex2f(205,375);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255, 255, 255);
    glVertex2f(209,352);
    glVertex2f(210,352);
    glVertex2f(210,367);
    glVertex2f(209,367);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(223,351);
    glVertex2f(243,351);
    glVertex2f(243,367);
    glVertex2f(223,367);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(223.5,352);
    glVertex2f(242.5,352);
    glVertex2f(242.5,366);
    glVertex2f(223.5,366);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(233.1,351);
    glVertex2f(234,351);
    glVertex2f(234,367);
    glVertex2f(233.1,367);
    glEnd();

     glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(253,352);
    glVertex2f(273,352);
    glVertex2f(273,367);
    glVertex2f(253,367);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(128,197,215);
    glVertex2f(253.5,352);
    glVertex2f(272.5,352);
    glVertex2f(272.5,366);
    glVertex2f(253.5,366);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255,255,255);
    glVertex2f(263.1,352);
    glVertex2f(264,352);
    glVertex2f(264,367);
    glVertex2f(263.1,367);
    glEnd();


    glPopMatrix();
}

void building4(){

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(-0.8,0.8,0);
    glTranslatef(-1000,350,0);

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(575,90);
    glVertex2f(635,90);
    glVertex2f(635,475);
    glVertex2f(575,475);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(577.5,90);
    glVertex2f(631,90);
    glVertex2f(631,460);
    glVertex2f(577.5,460);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(635,90);
    glVertex2f(665,90);
    glVertex2f(665,420);
    glVertex2f(635,420);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(635,90);
    glVertex2f(662.5,90);
    glVertex2f(662.5,410);
    glVertex2f(635,410);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(637,370);
    glVertex2f(662.5,370);
    glVertex2f(662.5,400);
    glVertex2f(637,400);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(123, 88, 71);
    glVertex2f(638,365);
    glVertex2f(648,365);
    glVertex2f(648,400);
    glVertex2f(638,400);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255, 255, 255);
    glVertex2f(643,365);
    glVertex2f(644,365);
    glVertex2f(644,392);
    glVertex2f(643,392);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,90);
    glVertex2f(667,90);
    glVertex2f(667,145);
    glVertex2f(615,145);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,145);
    glVertex2f(667,145);
    glVertex2f(667,200);
    glVertex2f(615,200);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,200);
    glVertex2f(667,200);
    glVertex2f(667,255);
    glVertex2f(615,255);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,255);
    glVertex2f(667,255);
    glVertex2f(667,310);
    glVertex2f(615,310);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,310);
    glVertex2f(667,310);
    glVertex2f(667,365);
    glVertex2f(615,365);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,365);
    glVertex2f(667,365);
    glVertex2f(667,420);
    glVertex2f(615,420);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,420);
    glVertex2f(667,420);
    glVertex2f(667,475);
    glVertex2f(615,475);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,420);
    glVertex2f(592,420);
    glVertex2f(592,460);
    glVertex2f(577.5,460);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,365);
    glVertex2f(592,365);
    glVertex2f(592,405);
    glVertex2f(577.5,405);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,310);
    glVertex2f(592,310);
    glVertex2f(592,350);
    glVertex2f(577.5,350);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,255);
    glVertex2f(592,255);
    glVertex2f(592,295);
    glVertex2f(577.5,295);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,200);
    glVertex2f(592,200);
    glVertex2f(592,240);
    glVertex2f(577.5,240);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,145);
    glVertex2f(592,145);
    glVertex2f(592,185);
    glVertex2f(577.5,185);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,90);
    glVertex2f(592,90);
    glVertex2f(592,130);
    glVertex2f(577.5,130);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,420);
    glVertex2f(631,420);
    glVertex2f(631,460);
    glVertex2f(620,460);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,365);
    glVertex2f(631,365);
    glVertex2f(631,405);
    glVertex2f(620,405);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,310);
    glVertex2f(631,310);
    glVertex2f(631,350);
    glVertex2f(620,350);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,255);
    glVertex2f(631,255);
    glVertex2f(631,295);
    glVertex2f(620,295);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,200);
    glVertex2f(631,200);
    glVertex2f(631,240);
    glVertex2f(620,240);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,145);
    glVertex2f(631,145);
    glVertex2f(631,185);
    glVertex2f(620,185);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(143,175,175);
    glVertex2f(610,90);
    glVertex2f(631,90);
    glVertex2f(631,130);
    glVertex2f(610,130);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(0, 0, 77);
    glVertex2f(620,90);
    glVertex2f(621,90);
    glVertex2f(621,130);
    glVertex2f(620,130);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(621,100);
    glVertex2f(622,100);
    glVertex2f(622,120);
    glVertex2f(621,120);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,420);
    glVertex2f(635,420);
    glVertex2f(635,421);
    glVertex2f(575,421);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,365);
    glVertex2f(662.5,365);
    glVertex2f(662.5,366);
    glVertex2f(575,366);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,310);
    glVertex2f(635,310);
    glVertex2f(635,311);
    glVertex2f(575,311);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,255);
    glVertex2f(635,255);
    glVertex2f(635,256);
    glVertex2f(575,256);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,199);
    glVertex2f(635,199);
    glVertex2f(635,200);
    glVertex2f(575,200);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,145);
    glVertex2f(635,145);
    glVertex2f(635,146);
    glVertex2f(575,146);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,405);
    glVertex2f(635,405);
    glVertex2f(635,406);
    glVertex2f(575,406);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,350);
    glVertex2f(635,350);
    glVertex2f(635,351);
    glVertex2f(575,351);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,295);
    glVertex2f(635,295);
    glVertex2f(635,296);
    glVertex2f(575,296);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,240);
    glVertex2f(635,240);
    glVertex2f(635,241);
    glVertex2f(575,241);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,185);
    glVertex2f(635,185);
    glVertex2f(635,186);
    glVertex2f(575,186);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,130);
    glVertex2f(635,130);
    glVertex2f(635,131);
    glVertex2f(575,131);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(89, 89, 89);
    glVertex2f(665,90);
    glVertex2f(666,90);
    glVertex2f(666,460);
    glVertex2f(665,460);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,420);
    glVertex2f(662.5,420);
    glVertex2f(662.5,460);
    glVertex2f(635,460);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,365);
    glVertex2f(662.5,365);
    glVertex2f(662.5,405);
    glVertex2f(635,405);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,310);
    glVertex2f(662.5,310);
    glVertex2f(662.5,350);
    glVertex2f(635,350);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,255);
    glVertex2f(662.5,255);
    glVertex2f(662.5,295);
    glVertex2f(635,295);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,200);
    glVertex2f(662.5,200);
    glVertex2f(662.5,240);
    glVertex2f(635,240);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,145);
    glVertex2f(662.5,145);
    glVertex2f(662.5,185);
    glVertex2f(635,185);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(143,175,175);
    glVertex2f(635,90);
    glVertex2f(662.5,90);
    glVertex2f(662.5,130);
    glVertex2f(635,130);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(0, 0, 77);
    glVertex2f(642,90);
    glVertex2f(643,90);
    glVertex2f(643,130);
    glVertex2f(642,130);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(0, 0, 77);
    glVertex2f(652,90);
    glVertex2f(653,90);
    glVertex2f(653,130);
    glVertex2f(652,130);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(643,100);
    glVertex2f(644,100);
    glVertex2f(644,120);
    glVertex2f(643,120);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(653,100);
    glVertex2f(654,100);
    glVertex2f(654,120);
    glVertex2f(653,120);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(0, 26, 51);
    glVertex2f(635,90);
    glVertex2f(636,90);
    glVertex2f(636,460);
    glVertex2f(635,460);
    glEnd();



    glPopMatrix();
}

void building5(){
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.5,0.5,0);
    glTranslatef(-138,610,0);

    glBegin(GL_QUADS);
    glColor3ub(52, 67, 74);
    glVertex2f(373,90);
    glVertex2f(466,90);
    glVertex2f(466,442);
    glVertex2f(373,442);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(91,102,108);
    glVertex2f(377.5,90);
    glVertex2f(461,90);
    glVertex2f(461,440);
    glVertex2f(377.5,440);
    glEnd();






    glBegin(GL_QUADS);
    glColor3ub(33, 46, 47);
    glVertex2f(371,442);
    glVertex2f(467.5,442);
    glVertex2f(467.5,451);
    glVertex2f(371,451);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(20, 25, 33);
    glVertex2f(371,454);
    glVertex2f(467.5,454);
    glVertex2f(467.5,451);
    glVertex2f(371,451);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(33, 46, 47);
    glVertex2f(367,454);
    glVertex2f(471.5,454);
    glVertex2f(471.5,463);
    glVertex2f(367,463);
    glEnd();



    glBegin(GL_QUADS);
    glColor3ub(72, 85, 93);
    glVertex2f(377.5,433);
    glVertex2f(461,433);
    glVertex2f(461,440);
    glVertex2f(377.5,440);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(27, 45, 54);
    glVertex2f(382,290);
    glVertex2f(457,290);
    glVertex2f(457,429);
    glVertex2f(382,429);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(254, 246, 223);
    glVertex2f(383.5,293.6);
    glVertex2f(455.4,293.6);
    glVertex2f(455.4,425.4);
    glVertex2f(383.5,425.4);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(27, 45, 54);
    glVertex2f(382,314.2);
    glVertex2f(457,314.2);
    glVertex2f(457,310.2);
    glVertex2f(382,310.2);
    glEnd();




    glBegin(GL_QUADS);
    glColor3ub(27, 45, 54);
    glVertex2f(402,290);
    glVertex2f(400.6,290);
    glVertex2f(400.6,426);
    glVertex2f(402,426);
    glEnd();
     glBegin(GL_QUADS);
    glColor3ub(27, 45, 54);
    glVertex2f(420,290);
    glVertex2f(418.6,290);
    glVertex2f(418.6,426);
    glVertex2f(420,426);
    glEnd();
     glBegin(GL_QUADS);
    glColor3ub(27, 45, 54);
    glVertex2f(438,290);
    glVertex2f(436.5,290);
    glVertex2f(436.5,426);
    glVertex2f(438,426);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(52, 67, 74);
    glVertex2f(388.5,255.6);
    glVertex2f(450.2,255.6);
    glVertex2f(450.2,283.4);
    glVertex2f(388.5,283.4);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(182, 138, 94);
    glVertex2f(386.5,258.3);
    glVertex2f(448.3,258.3);
    glVertex2f(448.3,287);
    glVertex2f(386.5,287);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(250, 201, 143);
    glVertex2f(386.5,281.2);
    glVertex2f(448.3,281.2);
    glVertex2f(448.3,279);
    glVertex2f(386.5,279);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(250, 201, 143);
    glVertex2f(386.5,273.2);
    glVertex2f(448.3,273.2);
    glVertex2f(448.3,271);
    glVertex2f(386.5,271);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(250, 201, 143);
    glVertex2f(386.5,265.2);
    glVertex2f(448.3,265.2);
    glVertex2f(448.3,263);
    glVertex2f(386.5,263);
    glEnd();

    glColor3ub(31, 46, 53);
    glRasterPos2i(412,270);
    glutBitmapCharacter(GLUT_BITMAP_TIMES_ROMAN_10,'C');
    glColor3ub(31, 46, 53);
    glRasterPos2i(416,270);
    glutBitmapCharacter(GLUT_BITMAP_TIMES_ROMAN_10,'A');
    glColor3ub(31, 46, 53);
    glRasterPos2i(420,270);
    glutBitmapCharacter(GLUT_BITMAP_TIMES_ROMAN_10,'F');
    glColor3ub(31, 46, 53);
    glRasterPos2i(424,270);
    glutBitmapCharacter(GLUT_BITMAP_TIMES_ROMAN_10,'E');


    glBegin(GL_QUADS);
    glColor3ub(33, 45, 51);
    glVertex2f(377.6,241.4);
    glVertex2f(460.9,241.4);
    glVertex2f(460.9,239.2);
    glVertex2f(377.6,239.2);
    glEnd();
     glBegin(GL_QUADS);
    glColor3ub(33, 45, 51);
    glVertex2f(377.6,230.4);
    glVertex2f(460.9,230.4);
    glVertex2f(460.9,228.2);
    glVertex2f(377.6,228.2);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(33, 45, 51);
    glVertex2f(377.6,220.4);
    glVertex2f(460.9,220.4);
    glVertex2f(460.9,218.2);
    glVertex2f(377.6,218.2);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(33, 45, 51);
    glVertex2f(377.6,210.5);
    glVertex2f(460.9,210.5);
    glVertex2f(460.9,208.4);
    glVertex2f(377.6,208.4);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(33, 45, 51);
    glVertex2f(377.6,200.5);
    glVertex2f(460.9,200.5);
    glVertex2f(460.9,198.4);
    glVertex2f(377.6,198.4);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(104, 111, 119);
    glVertex2f(397,110);
    glVertex2f(442,110);
    glVertex2f(442,230);
    glVertex2f(397,230);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(34, 45, 51);
    glVertex2f(398.5,110);
    glVertex2f(440,110);
    glVertex2f(440,226.5);
    glVertex2f(398.5,226.5);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(254, 242, 205);
    glVertex2f(401.5,110);
    glVertex2f(437,110);
    glVertex2f(437,220.5);
    glVertex2f(401.5,220.5);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(27, 45, 54);
    glVertex2f(399,118.7);
    glVertex2f(440,118.7);
    glVertex2f(440,124.6);
    glVertex2f(399,124.6);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(34, 45, 51);
    glVertex2f(420,110);
    glVertex2f(416.6,110);
    glVertex2f(416.6,226);
    glVertex2f(420,226);
    glEnd();
     glBegin(GL_QUADS);
    glColor3ub(104, 111, 119);
    glVertex2f(421,110);
    glVertex2f(419.6,110);
    glVertex2f(419.6,226);
    glVertex2f(421,226);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(34, 45, 51);
    glVertex2f(424,110);
    glVertex2f(420.6,110);
    glVertex2f(420.6,226);
    glVertex2f(424,226);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(33, 46, 47);
    glVertex2f(369,90);
    glVertex2f(471.5,90);
    glVertex2f(471.5,99);
    glVertex2f(369,99);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(20, 25, 33);
    glVertex2f(371,102);
    glVertex2f(468,102);
    glVertex2f(468,99);
    glVertex2f(371,99);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(33, 46, 47);
    glVertex2f(371,102);
    glVertex2f(468,102);
    glVertex2f(468,110);
    glVertex2f(371,110);
    glEnd();

    glPopMatrix();
}
void building6(){

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.8,0);
    glTranslatef(53,350,0);

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(575,90);
    glVertex2f(635,90);
    glVertex2f(635,475);
    glVertex2f(575,475);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(577.5,90);
    glVertex2f(631,90);
    glVertex2f(631,460);
    glVertex2f(577.5,460);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(635,90);
    glVertex2f(665,90);
    glVertex2f(665,420);
    glVertex2f(635,420);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(635,90);
    glVertex2f(662.5,90);
    glVertex2f(662.5,410);
    glVertex2f(635,410);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(637,370);
    glVertex2f(662.5,370);
    glVertex2f(662.5,400);
    glVertex2f(637,400);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(123, 88, 71);
    glVertex2f(638,365);
    glVertex2f(648,365);
    glVertex2f(648,400);
    glVertex2f(638,400);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(255, 255, 255);
    glVertex2f(643,365);
    glVertex2f(644,365);
    glVertex2f(644,392);
    glVertex2f(643,392);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,90);
    glVertex2f(667,90);
    glVertex2f(667,145);
    glVertex2f(615,145);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,145);
    glVertex2f(667,145);
    glVertex2f(667,200);
    glVertex2f(615,200);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,200);
    glVertex2f(667,200);
    glVertex2f(667,255);
    glVertex2f(615,255);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,255);
    glVertex2f(667,255);
    glVertex2f(667,310);
    glVertex2f(615,310);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,310);
    glVertex2f(667,310);
    glVertex2f(667,365);
    glVertex2f(615,365);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,365);
    glVertex2f(667,365);
    glVertex2f(667,420);
    glVertex2f(615,420);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(204, 204, 204);
    glVertex2f(615,420);
    glVertex2f(667,420);
    glVertex2f(667,475);
    glVertex2f(615,475);
    glEnd();



    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,420);
    glVertex2f(592,420);
    glVertex2f(592,460);
    glVertex2f(577.5,460);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,365);
    glVertex2f(592,365);
    glVertex2f(592,405);
    glVertex2f(577.5,405);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,310);
    glVertex2f(592,310);
    glVertex2f(592,350);
    glVertex2f(577.5,350);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,255);
    glVertex2f(592,255);
    glVertex2f(592,295);
    glVertex2f(577.5,295);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,200);
    glVertex2f(592,200);
    glVertex2f(592,240);
    glVertex2f(577.5,240);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,145);
    glVertex2f(592,145);
    glVertex2f(592,185);
    glVertex2f(577.5,185);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(177,124,119);
    glVertex2f(577.5,90);
    glVertex2f(592,90);
    glVertex2f(592,130);
    glVertex2f(577.5,130);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,420);
    glVertex2f(631,420);
    glVertex2f(631,460);
    glVertex2f(620,460);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,365);
    glVertex2f(631,365);
    glVertex2f(631,405);
    glVertex2f(620,405);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,310);
    glVertex2f(631,310);
    glVertex2f(631,350);
    glVertex2f(620,350);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,255);
    glVertex2f(631,255);
    glVertex2f(631,295);
    glVertex2f(620,295);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,200);
    glVertex2f(631,200);
    glVertex2f(631,240);
    glVertex2f(620,240);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(620,145);
    glVertex2f(631,145);
    glVertex2f(631,185);
    glVertex2f(620,185);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(143,175,175);
    glVertex2f(610,90);
    glVertex2f(631,90);
    glVertex2f(631,130);
    glVertex2f(610,130);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(0, 0, 77);
    glVertex2f(620,90);
    glVertex2f(621,90);
    glVertex2f(621,130);
    glVertex2f(620,130);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(621,100);
    glVertex2f(622,100);
    glVertex2f(622,120);
    glVertex2f(621,120);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,420);
    glVertex2f(635,420);
    glVertex2f(635,421);
    glVertex2f(575,421);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,365);
    glVertex2f(662.5,365);
    glVertex2f(662.5,366);
    glVertex2f(575,366);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,310);
    glVertex2f(635,310);
    glVertex2f(635,311);
    glVertex2f(575,311);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,255);
    glVertex2f(635,255);
    glVertex2f(635,256);
    glVertex2f(575,256);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,199);
    glVertex2f(635,199);
    glVertex2f(635,200);
    glVertex2f(575,200);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,145);
    glVertex2f(635,145);
    glVertex2f(635,146);
    glVertex2f(575,146);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,405);
    glVertex2f(635,405);
    glVertex2f(635,406);
    glVertex2f(575,406);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,350);
    glVertex2f(635,350);
    glVertex2f(635,351);
    glVertex2f(575,351);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,295);
    glVertex2f(635,295);
    glVertex2f(635,296);
    glVertex2f(575,296);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,240);
    glVertex2f(635,240);
    glVertex2f(635,241);
    glVertex2f(575,241);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,185);
    glVertex2f(635,185);
    glVertex2f(635,186);
    glVertex2f(575,186);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(179, 179, 179);
    glVertex2f(575,130);
    glVertex2f(635,130);
    glVertex2f(635,131);
    glVertex2f(575,131);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(89, 89, 89);
    glVertex2f(665,90);
    glVertex2f(666,90);
    glVertex2f(666,460);
    glVertex2f(665,460);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,420);
    glVertex2f(662.5,420);
    glVertex2f(662.5,460);
    glVertex2f(635,460);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,365);
    glVertex2f(662.5,365);
    glVertex2f(662.5,405);
    glVertex2f(635,405);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,310);
    glVertex2f(662.5,310);
    glVertex2f(662.5,350);
    glVertex2f(635,350);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,255);
    glVertex2f(662.5,255);
    glVertex2f(662.5,295);
    glVertex2f(635,295);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,200);
    glVertex2f(662.5,200);
    glVertex2f(662.5,240);
    glVertex2f(635,240);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(85,119,119);
    glVertex2f(635,145);
    glVertex2f(662.5,145);
    glVertex2f(662.5,185);
    glVertex2f(635,185);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(143,175,175);
    glVertex2f(635,90);
    glVertex2f(662.5,90);
    glVertex2f(662.5,130);
    glVertex2f(635,130);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(0, 0, 77);
    glVertex2f(642,90);
    glVertex2f(643,90);
    glVertex2f(643,130);
    glVertex2f(642,130);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(0, 0, 77);
    glVertex2f(652,90);
    glVertex2f(653,90);
    glVertex2f(653,130);
    glVertex2f(652,130);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(643,100);
    glVertex2f(644,100);
    glVertex2f(644,120);
    glVertex2f(643,120);
    glEnd();
    glBegin(GL_QUADS);
    glColor3ub(242, 242, 242);
    glVertex2f(653,100);
    glVertex2f(654,100);
    glVertex2f(654,120);
    glVertex2f(653,120);
    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(0, 26, 51);
    glVertex2f(635,90);
    glVertex2f(636,90);
    glVertex2f(636,460);
    glVertex2f(635,460);
    glEnd();



    glPopMatrix();
}

void car1(){

glPushMatrix();
glScalef(0.8,1.5,0);
glTranslatef(_movecar1, 108, 0);

// Car body
glBegin(GL_POLYGON);
glColor3f(0.8f, 0.0f, 0.0f);
glVertex2f(170, 110);
glVertex2f(185, 120);
glVertex2f(212,120);
glVertex2f(222,110);
glVertex2f(243, 105);
glVertex2f(243,102);
glVertex2f(240,100);
glVertex2f(173,100);
glVertex2f(170,103);
glVertex2f(170,110);
glEnd();

// Car windows
glBegin(GL_QUADS); // back window
glColor3f(0.7f, 0.7f, 0.7f); // Gray for the windows
glVertex2f(178,110);
glVertex2f(189,117);
glVertex2f(200,117);
glVertex2f(200,110);
glEnd();

glBegin(GL_POLYGON); // front window
glColor3f(0.7f, 0.7f, 0.7f); // Gray for the windows
glVertex2f(203,117);
glVertex2f(211,117);
glVertex2f(218,110);
glVertex2f(203,110);
glEnd();

// Backlight (yellow rectangle)
glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 0.0f); // Yellow for the backlight
glVertex2f(170,110);
glVertex2f(173,110);
glVertex2f(173,105);
glVertex2f(170,105);
glEnd();

// Front light (small yellow light)
glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 0.0f); // Yellow for the frontlight
glVertex2f(240,105);
glVertex2f(243,105);
glVertex2f(243,103);
glVertex2f(240,103);

glEnd();



// Wheel rims
glColor3f(0.0f, 0.0f, 0.0f); // Black tires
circle(6, 6, 188, 100); // Left rim
circle(6, 6, 218, 100); // Right rim


// Wheels (circular and positioned accurately)
glColor3f(0.7f, 0.7f, 0.7f); // Gray rims
circle(4, 4, 188, 100); // Left wheel
circle(4, 4, 218, 100); // Right wheel

glPopMatrix();

}
void car2(){

glPushMatrix();
glScalef(0.8,1.5,0);
glTranslatef(_movecar2,85, 0);

// Car body
glBegin(GL_POLYGON);
glColor3f(0.447f, 0.471f, 0.137f);
glVertex2f(170, 110);
glVertex2f(185, 120);
glVertex2f(212,120);
glVertex2f(222,110);
glVertex2f(243, 105);
glVertex2f(243,102);
glVertex2f(240,100);
glVertex2f(173,100);
glVertex2f(170,103);
glVertex2f(170,110);
glEnd();

// Car windows
glBegin(GL_QUADS); // back window
glColor3f(0.7f, 0.7f, 0.7f); // Gray for the windows
glVertex2f(178,110);
glVertex2f(189,117);
glVertex2f(200,117);
glVertex2f(200,110);
glEnd();

glBegin(GL_POLYGON); // front window
glColor3f(0.7f, 0.7f, 0.7f); // Gray for the windows
glVertex2f(203,117);
glVertex2f(211,117);
glVertex2f(218,110);
glVertex2f(203,110);
glEnd();

// Backlight (yellow rectangle)
glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 0.0f); // Yellow for the backlight
glVertex2f(170,110);
glVertex2f(173,110);
glVertex2f(173,105);
glVertex2f(170,105);
glEnd();

// Front light (small yellow light)
glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 0.0f); // Yellow for the frontlight
glVertex2f(240,105);
glVertex2f(243,105);
glVertex2f(243,103);
glVertex2f(240,103);

glEnd();



// Wheel rims
glColor3f(0.0f, 0.0f, 0.0f); // Black tires
circle(6, 6, 188, 100); // Left rim
circle(6, 6, 218, 100); // Right rim


// Wheels (circular and positioned accurately)
glColor3f(0.7f, 0.7f, 0.7f); // Gray rims
circle(4, 4, 188, 100); // Left wheel
circle(4, 4, 218, 100); // Right wheel

glPopMatrix();

}
void car3(){

glPushMatrix();
glScalef(-0.8,1.5,0);
glTranslatef(_movecar3, 55, 0);

// Car body
glBegin(GL_POLYGON);
glColor3f(0.5f, 0.5f, 0.5f);
glVertex2f(170, 110);
glVertex2f(185, 120);
glVertex2f(212,120);
glVertex2f(222,110);
glVertex2f(243, 105);
glVertex2f(243,102);
glVertex2f(240,100);
glVertex2f(173,100);
glVertex2f(170,103);
glVertex2f(170,110);
glEnd();

// Car windows
glBegin(GL_QUADS); // back window
glColor3f(0.2f, 0.2f, 0.2f); // Gray for the windows
glVertex2f(178,110);
glVertex2f(189,117);
glVertex2f(200,117);
glVertex2f(200,110);
glEnd();

glBegin(GL_POLYGON); // front window
glColor3f(0.2f, 0.2f, 0.2f); // Gray for the windows
glVertex2f(203,117);
glVertex2f(211,117);
glVertex2f(218,110);
glVertex2f(203,110);
glEnd();

// Backlight (yellow rectangle)
glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 0.0f); // Yellow for the backlight
glVertex2f(170,110);
glVertex2f(173,110);
glVertex2f(173,105);
glVertex2f(170,105);
glEnd();

// Front light (small yellow light)
glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 0.0f); // Yellow for the frontlight
glVertex2f(240,105);
glVertex2f(243,105);
glVertex2f(243,103);
glVertex2f(240,103);

glEnd();



// Wheel rims
glColor3f(0.0f, 0.0f, 0.0f); // Black tires
circle(6, 6, 188, 100); // Left rim
circle(6, 6, 218, 100); // Right rim


// Wheels (circular and positioned accurately)
glColor3f(0.7f, 0.7f, 0.7f); // Gray rims
circle(4, 4, 188, 100); // Left wheel
circle(4, 4, 218, 100); // Right wheel

glPopMatrix();

}
void car4(){

glPushMatrix();
glScalef(-0.8,1.5,0);
glTranslatef(_movecar4, 30, 0);
// Car body
glBegin(GL_POLYGON);
glColor3f(0.0f, 0.3f, 0.7f);
glVertex2f(170, 110);
glVertex2f(185, 120);
glVertex2f(212,120);
glVertex2f(222,110);
glVertex2f(243, 105);
glVertex2f(243,102);
glVertex2f(240,100);
glVertex2f(173,100);
glVertex2f(170,103);
glVertex2f(170,110);
glEnd();

// Car windows
glBegin(GL_QUADS); // back window
glColor3f(0.7f, 0.7f, 0.7f); // Gray for the windows
glVertex2f(178,110);
glVertex2f(189,117);
glVertex2f(200,117);
glVertex2f(200,110);
glEnd();

glBegin(GL_POLYGON); // front window
glColor3f(0.7f, 0.7f, 0.7f); // Gray for the windows
glVertex2f(203,117);
glVertex2f(211,117);
glVertex2f(218,110);
glVertex2f(203,110);
glEnd();

// Backlight (yellow rectangle)
glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 0.0f); // Yellow for the backlight
glVertex2f(170,110);
glVertex2f(173,110);
glVertex2f(173,105);
glVertex2f(170,105);
glEnd();

// Front light (small yellow light)
glBegin(GL_QUADS);
glColor3f(1.0f, 1.0f, 0.0f); // Yellow for the frontlight
glVertex2f(240,105);
glVertex2f(243,105);
glVertex2f(243,103);
glVertex2f(240,103);

glEnd();



// Wheel rims
glColor3f(0.0f, 0.0f, 0.0f); // Black tires
circle(6, 6, 188, 100); // Left rim
circle(6, 6, 218, 100); // Right rim


// Wheels (circular and positioned accurately)
glColor3f(0.7f, 0.7f, 0.7f); // Gray rims
circle(4, 4, 188, 100); // Left wheel
circle(4, 4, 218, 100); // Right wheel

glPopMatrix();

}


void road1()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.8,1.5,0);
    glTranslatef(-100,140,0);

    glBegin(GL_QUADS);
    glColor3f(0.2,0.2,0.2);
    glVertex2f(0,30);
    glVertex2f(800,30);
    glVertex2f(800,80);
    glVertex2f(0,80);
    glEnd();

    glBegin(GL_LINES);//Road top bar
    glLineWidth(2);
	glColor3f(1.0,1.0,1.0);
    glVertex2f(0,79);
    glVertex2f(800,79);
    glEnd();

    glBegin(GL_LINES);//Road middle bar
    glLineWidth(2);
	glColor3f(1.0,1.0,1.0);
    glVertex2f(0,59);
    glVertex2f(800,59);
    glEnd();

    glBegin(GL_LINES);//Road Bottop bar
    glLineWidth(2);
	glColor3f(1.0,1.0,1.0);
    glVertex2f(0,31);
    glVertex2f(800,31);
    glEnd();

    //car1();



    glPopMatrix();
}

void road2()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1.8,1.5,0);
    glTranslatef(-100,85,0);

    glBegin(GL_QUADS);
    glColor3f(0.2,0.2,0.2);
    glVertex2f(0,30);
    glVertex2f(800,30);
    glVertex2f(800,80);
    glVertex2f(0,80);
    glEnd();

    glBegin(GL_LINES);//Road top bar
    glLineWidth(2);
	glColor3f(1.0,1.0,1.0);
    glVertex2f(0,79);
    glVertex2f(800,79);
    glEnd();

    glBegin(GL_LINES);//Road middle bar
    glLineWidth(2);
	glColor3f(1.0,1.0,1.0);
    glVertex2f(0,59);
    glVertex2f(800,59);
    glEnd();

    glBegin(GL_LINES);//Road Bottop bar
    glLineWidth(2);
	glColor3f(1.0,1.0,1.0);
    glVertex2f(0,31);
    glVertex2f(800,31);
    glEnd();




    glPopMatrix();
}


void miniTree1(){
glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.8,0);
    glTranslatef(-145,350,0);

  glColor3ub(0, 153, 51);
    circle(3,6,575,100);
    glColor3ub(0, 153, 51);
    circle(5,12,570,110);
    glColor3ub(0, 153, 51);
    circle(5,12,580,110);
    glColor3ub(0, 153, 51);
    circle(5,12,585,105);
    glColor3ub(0, 153, 51);
    circle(5,12,565,120);


    glColor3ub(0, 102, 00);
    circle(5,12,570,122);
    glColor3ub(0, 153, 51);
    circle(5,12,571,122);
    glColor3ub(0, 153, 51);
    circle(5,12,575,140);
    glColor3ub(0, 153, 51);
    circle(4,10,570,135);
    glColor3ub(0, 102, 0);
    circle(4,10,572,133);

    glColor3ub(0, 153, 51);
    circle(4,10,573,132);

    glColor3ub(0, 153, 51);
    circle(5,12,585,130);
    glColor3ub(0, 153, 51);
    circle(5,12,580,130);
    glColor3ub(0, 102, 0);
    circle(5,12,579,125);
    glColor3ub(0, 153, 51);
    circle(5,12,578,124);
    glColor3ub(0, 153, 51);
    circle(5,12,590,120);
    glColor3ub(0, 102, 0);
    circle(5,12,585,115);
    glColor3ub(0, 153, 51);
    circle(5,12,584,115);
    glColor3ub(0, 153, 51);
    circle(5,12,575,118);
    glColor3ub(0, 153, 51);
    circle(5,12,587,140);


    glColor3ub(255, 255, 255);
    circle(1,2,575,118);
    glColor3ub(255, 255, 255);
    circle(1,2,575,138);
    glColor3ub(255, 255, 255);
    circle(1,2,585,138);
    glColor3ub(255, 255, 255);
    circle(1,2,580,127);
    glColor3ub(255, 255, 255);
    circle(1,2,564,118);
    glColor3ub(255, 255, 255);
    circle(1,2.5,570,133);
    glColor3ub(255, 255, 255);
    circle(1,1.5,571,109);
    glColor3ub(255, 255, 255);
    circle(1,2.5,585,105);
    glColor3ub(255, 255, 255);
    circle(1,3,590,118);
    glColor3ub(255, 255, 255);
    circle(1,3,585,120);

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(580,90);
    glVertex2f(583,90);
    glVertex2f(582,100);
    glVertex2f(577,130);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(580,90);
    glVertex2f(583,90);
    glVertex2f(579,100);
    glVertex2f(573,110);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(579,90);
    glVertex2f(583,90);
    glVertex2f(584,110);
    glVertex2f(587,140);
    glEnd();

    glPopMatrix();
}

void top_grass(){
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1,1,0);
    glTranslatef(0,248,0);




    glBegin(GL_QUADS);
    glColor3ub(0,100,0);
    glVertex2f(0,81);
    glVertex2f(800,81);
    glVertex2f(800,115);
    glVertex2f(0,115);
    glEnd();
     glBegin(GL_QUADS);
    glColor3ub(0.3, 0.3, 0.3);
    glVertex2f(0,103);
    glVertex2f(800,103);
    glVertex2f(800,108);
    glVertex2f(0,108);
    glEnd();

    glPopMatrix();
}

void tree_beside_road(){
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.4,0.4,0);
    glTranslatef(-50,325,0);

glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(290,90);
    glVertex2f(295,90);
    glVertex2f(295,120);
    glVertex2f(290,120);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(280,120);
    glVertex2f(305,120);
    glVertex2f(292.5,180);
    glVertex2f(292.5,180);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(281,135);
    glVertex2f(304,135);
    glVertex2f(292.5,190);
    glVertex2f(292.5,190);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(282,150);
    glVertex2f(303,150);
    glVertex2f(292.5,180);
    glVertex2f(292.5,180);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(283,160);
    glVertex2f(302,160);
    glVertex2f(292.5,190);
    glVertex2f(292.5,190);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(284,170);
    glVertex2f(301,170);
    glVertex2f(292.5,200);
    glVertex2f(292.5,200);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(285,180);
    glVertex2f(300,180);
    glVertex2f(292.5,210);
    glVertex2f(292.5,210);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(286,190);
    glVertex2f(299,190);
    glVertex2f(292.5,260);
    glVertex2f(292.5,260);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(286,200);
    glVertex2f(299,200);
    glVertex2f(292.5,270);
    glVertex2f(292.5,270);
    glEnd();

    glPopMatrix();
}

void tree_beside_road2(){
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.4,0.4,0);
    glTranslatef(270,325,0);

glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(290,90);
    glVertex2f(295,90);
    glVertex2f(295,120);
    glVertex2f(290,120);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(280,120);
    glVertex2f(305,120);
    glVertex2f(292.5,180);
    glVertex2f(292.5,180);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(281,135);
    glVertex2f(304,135);
    glVertex2f(292.5,190);
    glVertex2f(292.5,190);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(282,150);
    glVertex2f(303,150);
    glVertex2f(292.5,180);
    glVertex2f(292.5,180);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(283,160);
    glVertex2f(302,160);
    glVertex2f(292.5,190);
    glVertex2f(292.5,190);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(284,170);
    glVertex2f(301,170);
    glVertex2f(292.5,200);
    glVertex2f(292.5,200);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(285,180);
    glVertex2f(300,180);
    glVertex2f(292.5,210);
    glVertex2f(292.5,210);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(286,190);
    glVertex2f(299,190);
    glVertex2f(292.5,260);
    glVertex2f(292.5,260);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(286,200);
    glVertex2f(299,200);
    glVertex2f(292.5,270);
    glVertex2f(292.5,270);
    glEnd();

    glPopMatrix();
}

void tree_beside_road3(){
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.4,0.4,0);
    glTranslatef(590,325,0);

glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(290,90);
    glVertex2f(295,90);
    glVertex2f(295,120);
    glVertex2f(290,120);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(280,120);
    glVertex2f(305,120);
    glVertex2f(292.5,180);
    glVertex2f(292.5,180);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(281,135);
    glVertex2f(304,135);
    glVertex2f(292.5,190);
    glVertex2f(292.5,190);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(282,150);
    glVertex2f(303,150);
    glVertex2f(292.5,180);
    glVertex2f(292.5,180);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(283,160);
    glVertex2f(302,160);
    glVertex2f(292.5,190);
    glVertex2f(292.5,190);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(284,170);
    glVertex2f(301,170);
    glVertex2f(292.5,200);
    glVertex2f(292.5,200);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(285,180);
    glVertex2f(300,180);
    glVertex2f(292.5,210);
    glVertex2f(292.5,210);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(286,190);
    glVertex2f(299,190);
    glVertex2f(292.5,260);
    glVertex2f(292.5,260);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(286,200);
    glVertex2f(299,200);
    glVertex2f(292.5,270);
    glVertex2f(292.5,270);
    glEnd();

    glPopMatrix();
}

void tree_beside_road4(){
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.4,0.4,0);
    glTranslatef(910,325,0);

glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(290,90);
    glVertex2f(295,90);
    glVertex2f(295,120);
    glVertex2f(290,120);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(280,120);
    glVertex2f(305,120);
    glVertex2f(292.5,180);
    glVertex2f(292.5,180);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(281,135);
    glVertex2f(304,135);
    glVertex2f(292.5,190);
    glVertex2f(292.5,190);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(282,150);
    glVertex2f(303,150);
    glVertex2f(292.5,180);
    glVertex2f(292.5,180);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(283,160);
    glVertex2f(302,160);
    glVertex2f(292.5,190);
    glVertex2f(292.5,190);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(284,170);
    glVertex2f(301,170);
    glVertex2f(292.5,200);
    glVertex2f(292.5,200);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(285,180);
    glVertex2f(300,180);
    glVertex2f(292.5,210);
    glVertex2f(292.5,210);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(286,190);
    glVertex2f(299,190);
    glVertex2f(292.5,260);
    glVertex2f(292.5,260);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(286,200);
    glVertex2f(299,200);
    glVertex2f(292.5,270);
    glVertex2f(292.5,270);
    glEnd();

    glPopMatrix();
}

void tree_beside_road5(){
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.4,0.4,0);
    glTranslatef(1230,325,0);

glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(290,90);
    glVertex2f(295,90);
    glVertex2f(295,120);
    glVertex2f(290,120);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(280,120);
    glVertex2f(305,120);
    glVertex2f(292.5,180);
    glVertex2f(292.5,180);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(281,135);
    glVertex2f(304,135);
    glVertex2f(292.5,190);
    glVertex2f(292.5,190);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(282,150);
    glVertex2f(303,150);
    glVertex2f(292.5,180);
    glVertex2f(292.5,180);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(283,160);
    glVertex2f(302,160);
    glVertex2f(292.5,190);
    glVertex2f(292.5,190);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(284,170);
    glVertex2f(301,170);
    glVertex2f(292.5,200);
    glVertex2f(292.5,200);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(285,180);
    glVertex2f(300,180);
    glVertex2f(292.5,210);
    glVertex2f(292.5,210);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(286,190);
    glVertex2f(299,190);
    glVertex2f(292.5,260);
    glVertex2f(292.5,260);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139, 146, 22);
    glVertex2f(286,200);
    glVertex2f(299,200);
    glVertex2f(292.5,270);
    glVertex2f(292.5,270);
    glEnd();

    glPopMatrix();
}

void bottom_grass(){
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1,1,0);
    glTranslatef(0,58,0);




    glBegin(GL_QUADS);
    glColor3ub(0,128,0);
    glVertex2f(0,50);
    glVertex2f(800,50);
    glVertex2f(800,115);
    glVertex2f(0,115);
    glEnd();

    glPopMatrix();
}

void river(){
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1,1,0);
    glTranslatef(0,0,0);




    glBegin(GL_QUADS);
    glColor3ub(30,144,255);
    glVertex2f(0,0);
    glVertex2f(800,0);
    glColor3ub(70,130,180);
    glVertex2f(800,115);
    glVertex2f(0,115);
    glEnd();

    glPopMatrix();
}

void tree_beside_river(){

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.8,0);
    glTranslatef(-240,40,0);

    glColor3ub(139, 146, 22);
    circle(3,6,280,101);
    glColor3ub(139, 146, 22);
    circle(5,12,275,111);
    glColor3ub(139, 146, 22);
    circle(5,12,285,111);
    glColor3ub(139, 146, 22);
    circle(5,12,290,106);
    glColor3ub(139, 146, 22);
    circle(5,12,270,121);


    glColor3ub(181, 106, 76);
    circle(5,12,275,123);
    glColor3ub(139, 146, 22);
    circle(5,12,276,123);
    glColor3ub(139, 146, 22);
    circle(5,12,280,141);
    glColor3ub(139, 146, 22);
    circle(4,10,275,136);
    glColor3ub(181, 106, 76);
    circle(4,10,277,134);

    glColor3ub(139, 146, 22);
    circle(4,10,278,133);

    glColor3ub(139, 146, 22);
    circle(5,12,290,131);
    glColor3ub(139, 146, 22);
    circle(5,12,285,131);
    glColor3ub(181, 106, 76);
    circle(5,12,284,126);
    glColor3ub(139, 146, 22);
    circle(5,12,283,125);
    glColor3ub(139, 146, 22);
    circle(5,12,295,121);
    glColor3ub(181, 106, 76);
    circle(5,12,290,116);
    glColor3ub(139, 146, 22);
    circle(5,12,289,116);
    glColor3ub(139, 146, 22);
    circle(5,12,280,119);
    glColor3ub(139, 146, 22);
    circle(5,12,292,141);

    glPopMatrix();



}

void tree_beside_river2(){

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.8,0);
    glTranslatef(-80,40,0);

    glColor3ub(139, 146, 22);
    circle(3,6,280,101);
    glColor3ub(139, 146, 22);
    circle(5,12,275,111);
    glColor3ub(139, 146, 22);
    circle(5,12,285,111);
    glColor3ub(139, 146, 22);
    circle(5,12,290,106);
    glColor3ub(139, 146, 22);
    circle(5,12,270,121);


    glColor3ub(181, 106, 76);
    circle(5,12,275,123);
    glColor3ub(139, 146, 22);
    circle(5,12,276,123);
    glColor3ub(139, 146, 22);
    circle(5,12,280,141);
    glColor3ub(139, 146, 22);
    circle(4,10,275,136);
    glColor3ub(181, 106, 76);
    circle(4,10,277,134);

    glColor3ub(139, 146, 22);
    circle(4,10,278,133);

    glColor3ub(139, 146, 22);
    circle(5,12,290,131);
    glColor3ub(139, 146, 22);
    circle(5,12,285,131);
    glColor3ub(181, 106, 76);
    circle(5,12,284,126);
    glColor3ub(139, 146, 22);
    circle(5,12,283,125);
    glColor3ub(139, 146, 22);
    circle(5,12,295,121);
    glColor3ub(181, 106, 76);
    circle(5,12,290,116);
    glColor3ub(139, 146, 22);
    circle(5,12,289,116);
    glColor3ub(139, 146, 22);
    circle(5,12,280,119);
    glColor3ub(139, 146, 22);
    circle(5,12,292,141);

    glPopMatrix();



}

void tree_beside_river3(){

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.8,0);
    glTranslatef(80,40,0);

    glColor3ub(139, 146, 22);
    circle(3,6,280,101);
    glColor3ub(139, 146, 22);
    circle(5,12,275,111);
    glColor3ub(139, 146, 22);
    circle(5,12,285,111);
    glColor3ub(139, 146, 22);
    circle(5,12,290,106);
    glColor3ub(139, 146, 22);
    circle(5,12,270,121);


    glColor3ub(181, 106, 76);
    circle(5,12,275,123);
    glColor3ub(139, 146, 22);
    circle(5,12,276,123);
    glColor3ub(139, 146, 22);
    circle(5,12,280,141);
    glColor3ub(139, 146, 22);
    circle(4,10,275,136);
    glColor3ub(181, 106, 76);
    circle(4,10,277,134);

    glColor3ub(139, 146, 22);
    circle(4,10,278,133);

    glColor3ub(139, 146, 22);
    circle(5,12,290,131);
    glColor3ub(139, 146, 22);
    circle(5,12,285,131);
    glColor3ub(181, 106, 76);
    circle(5,12,284,126);
    glColor3ub(139, 146, 22);
    circle(5,12,283,125);
    glColor3ub(139, 146, 22);
    circle(5,12,295,121);
    glColor3ub(181, 106, 76);
    circle(5,12,290,116);
    glColor3ub(139, 146, 22);
    circle(5,12,289,116);
    glColor3ub(139, 146, 22);
    circle(5,12,280,119);
    glColor3ub(139, 146, 22);
    circle(5,12,292,141);

    glPopMatrix();



}

void tree_beside_river4(){

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.8,0);
    glTranslatef(240,40,0);

    glColor3ub(139, 146, 22);
    circle(3,6,280,101);
    glColor3ub(139, 146, 22);
    circle(5,12,275,111);
    glColor3ub(139, 146, 22);
    circle(5,12,285,111);
    glColor3ub(139, 146, 22);
    circle(5,12,290,106);
    glColor3ub(139, 146, 22);
    circle(5,12,270,121);


    glColor3ub(181, 106, 76);
    circle(5,12,275,123);
    glColor3ub(139, 146, 22);
    circle(5,12,276,123);
    glColor3ub(139, 146, 22);
    circle(5,12,280,141);
    glColor3ub(139, 146, 22);
    circle(4,10,275,136);
    glColor3ub(181, 106, 76);
    circle(4,10,277,134);

    glColor3ub(139, 146, 22);
    circle(4,10,278,133);

    glColor3ub(139, 146, 22);
    circle(5,12,290,131);
    glColor3ub(139, 146, 22);
    circle(5,12,285,131);
    glColor3ub(181, 106, 76);
    circle(5,12,284,126);
    glColor3ub(139, 146, 22);
    circle(5,12,283,125);
    glColor3ub(139, 146, 22);
    circle(5,12,295,121);
    glColor3ub(181, 106, 76);
    circle(5,12,290,116);
    glColor3ub(139, 146, 22);
    circle(5,12,289,116);
    glColor3ub(139, 146, 22);
    circle(5,12,280,119);
    glColor3ub(139, 146, 22);
    circle(5,12,292,141);

    glPopMatrix();



}

void tree_beside_river5(){

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.8,0);
    glTranslatef(400,40,0);

    glColor3ub(139, 146, 22);
    circle(3,6,280,101);
    glColor3ub(139, 146, 22);
    circle(5,12,275,111);
    glColor3ub(139, 146, 22);
    circle(5,12,285,111);
    glColor3ub(139, 146, 22);
    circle(5,12,290,106);
    glColor3ub(139, 146, 22);
    circle(5,12,270,121);


    glColor3ub(181, 106, 76);
    circle(5,12,275,123);
    glColor3ub(139, 146, 22);
    circle(5,12,276,123);
    glColor3ub(139, 146, 22);
    circle(5,12,280,141);
    glColor3ub(139, 146, 22);
    circle(4,10,275,136);
    glColor3ub(181, 106, 76);
    circle(4,10,277,134);

    glColor3ub(139, 146, 22);
    circle(4,10,278,133);

    glColor3ub(139, 146, 22);
    circle(5,12,290,131);
    glColor3ub(139, 146, 22);
    circle(5,12,285,131);
    glColor3ub(181, 106, 76);
    circle(5,12,284,126);
    glColor3ub(139, 146, 22);
    circle(5,12,283,125);
    glColor3ub(139, 146, 22);
    circle(5,12,295,121);
    glColor3ub(181, 106, 76);
    circle(5,12,290,116);
    glColor3ub(139, 146, 22);
    circle(5,12,289,116);
    glColor3ub(139, 146, 22);
    circle(5,12,280,119);
    glColor3ub(139, 146, 22);
    circle(5,12,292,141);

    glPopMatrix();



}

void tree_beside_river6(){

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.8,0);
    glTranslatef(560,40,0);

    glColor3ub(139, 146, 22);
    circle(3,6,280,101);
    glColor3ub(139, 146, 22);
    circle(5,12,275,111);
    glColor3ub(139, 146, 22);
    circle(5,12,285,111);
    glColor3ub(139, 146, 22);
    circle(5,12,290,106);
    glColor3ub(139, 146, 22);
    circle(5,12,270,121);


    glColor3ub(181, 106, 76);
    circle(5,12,275,123);
    glColor3ub(139, 146, 22);
    circle(5,12,276,123);
    glColor3ub(139, 146, 22);
    circle(5,12,280,141);
    glColor3ub(139, 146, 22);
    circle(4,10,275,136);
    glColor3ub(181, 106, 76);
    circle(4,10,277,134);

    glColor3ub(139, 146, 22);
    circle(4,10,278,133);

    glColor3ub(139, 146, 22);
    circle(5,12,290,131);
    glColor3ub(139, 146, 22);
    circle(5,12,285,131);
    glColor3ub(181, 106, 76);
    circle(5,12,284,126);
    glColor3ub(139, 146, 22);
    circle(5,12,283,125);
    glColor3ub(139, 146, 22);
    circle(5,12,295,121);
    glColor3ub(181, 106, 76);
    circle(5,12,290,116);
    glColor3ub(139, 146, 22);
    circle(5,12,289,116);
    glColor3ub(139, 146, 22);
    circle(5,12,280,119);
    glColor3ub(139, 146, 22);
    circle(5,12,292,141);

    glPopMatrix();



}

void big_tree(){
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.8,0);
    glTranslatef(0+leafOffset,350,0);

    glColor3ub(139, 146, 22);
    circle(8,22,0,150);
    glColor3ub(139, 146, 22);
    circle(8,22,10,170);
    glColor3ub(139, 146, 22);
    circle(8,22,13,140);
    glColor3ub(139, 146, 22);
    circle(7,25,22,150);
    glColor3ub(139, 146, 22);
    circle(8,22,30,150);
    glColor3ub(139, 146, 22);
    circle(10,40,0,250);

    glColor3ub(139, 146, 22);
    circle(9,22,30,295);
    glColor3ub(139, 146, 22);
    circle(8,15,30,293);

    glColor3ub(139, 146, 22);
    circle(9,22,45,285);
    glColor3ub(139, 146, 22);
    circle(9,22,45,280);
    glColor3ub(139, 146, 22);
    circle(8,15,45,275);

    glColor3ub(139, 146, 22);
    circle(9,22,55,235);
    glColor3ub(139, 146, 22);
    circle(9,32,50,255);

    glColor3ub(139, 146, 22);
    circle(9,22,59,225);
    glColor3ub(139, 146, 22);
    circle(9,22,56,255);
    glColor3ub(139, 146, 22);
    circle(9,22,63,195);
    glColor3ub(139, 146, 22);
    circle(9,22,50,180);
    glColor3ub(139, 146, 22);
    circle(9,22,58,165);
    glColor3ub(139, 146, 22);
    circle(9,22,49,150);
    glColor3ub(139, 146, 22);
    circle(9,22,38,140);


    glColor3ub(0, 77, 26);
    circle(10,20,55,190);
    glColor3ub(139, 146, 22);
    circle(9.5,19,55,190);


    glColor3ub(0, 77, 26);
    circle(10,20,55,205);
    glColor3ub(139, 146, 22);
    circle(9.5,20,55,205);


    glColor3ub(0, 77, 26);
    circle(10,20,50,218);
    glColor3ub(139, 146, 22);
    circle(9.5,20,50,218);


    glColor3ub(139, 146, 22);
    circle(10,20,27,130);


    glColor3ub(139, 146, 22);
    circle(35,70,20,200);
    glColor3ub(139, 146, 22);
    circle(15,30,30,255);


    glColor3ub(0, 77, 26);
    circle(10,20,42,225);
    glColor3ub(139, 146, 22);
    circle(9.5,20,42,224);


    glColor3ub(0, 77, 26);
    circle(10,20,30,225);
    glColor3ub(139, 146, 22);
    circle(10,20,30,224);


    glColor3ub(0, 77, 26);
    circle(10,18,42,263);
    glColor3ub(139, 146, 22);
    circle(10,18,42,262);


    glColor3ub(0, 77, 26);
    circle(10,20,30,180);
    glColor3ub(139, 146, 22);
    circle(10,20,30,179);

    glColor3ub(0, 77, 26);
    circle(10,20,20,180);
    glColor3ub(139, 146, 22);
    circle(10,20,20,179);

    glColor3ub(0, 77, 26);
    circle(10,20,40,155);
    glColor3ub(139, 146, 22);
    circle(10,20,40,156);


    glColor3ub(139, 146, 22);
    circle(9,22,20,280);
    glColor3ub(0, 77, 26);
    circle(9,21,20,270);
    glColor3ub(139, 146, 22);
    circle(9,21,20,269);


    glColor3ub(139, 146, 22);
    circle(9,22,10,255);



    glColor3ub(0, 77, 26);
    circle(9,20,10,245);
    glColor3ub(139, 146, 22);
    circle(9,20,10.5,244);


    glPopMatrix();

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.8,0);
    glTranslatef(0,350,0);

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(15,90);
    glVertex2f(22,90);
    glVertex2f(21,100);
    glVertex2f(20,110);
    glVertex2f(18,120);
    glVertex2f(16,130);
    glVertex2f(17,140);
    glVertex2f(18,145);
    glVertex2f(20,150);
    glVertex2f(22,150);
    glVertex2f(21,147);
    glVertex2f(20,145);
    glVertex2f(18,140);
    glVertex2f(16,130);
    glVertex2f(13,120);
    glVertex2f(16,130);
    glVertex2f(18,140);
    glVertex2f(20,145);
    glVertex2f(22,150);
    glVertex2f(22,160);
    glVertex2f(18,150);
    glEnd();


    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(15,125);
    glVertex2f(19,130);
    glVertex2f(14,140);
    glVertex2f(14,150);
    glVertex2f(13,160);
    glVertex2f(10,170);
    glVertex2f(12,170);
    glVertex2f(12,160);
    glVertex2f(11,150);
    glVertex2f(11,140);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(31,140);
    glVertex2f(29,140);
    glVertex2f(28,120);
    glVertex2f(25,120);
    glEnd();


    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(75,35,5);
    glVertex2f(16,100);
    glVertex2f(21,100);
    glVertex2f(24.5,120);
    glVertex2f(28,120);
    glEnd();

    glPopMatrix();

}

void triangle_tree(){
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.8,0);
    glTranslatef(-420,350,0);
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(139,99,47);
    glVertex2f(650,90);
    glVertex2f(655,90);
    glVertex2f(655,110);
    glVertex2f(650,110);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(0,99,47);
    glVertex2f(640,110);
    glVertex2f(665,110);
    glVertex2f(652.5,140);
    glVertex2f(652.5,140);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(0,99,47);
    glVertex2f(641,120);
    glVertex2f(664,120);
    glVertex2f(652.5,160);
    glVertex2f(652.5,160);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(0,99,47);
    glVertex2f(642,130);
    glVertex2f(663,130);
    glVertex2f(652.5,180);
    glVertex2f(652.5,180);
    glEnd();

    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(0, 102, 0);
    glVertex2f(642.5,140);
    glVertex2f(662.5,140);
    glVertex2f(652.5,185);
    glVertex2f(652.5,185);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(0, 102, 0);
    glVertex2f(643,150);
    glVertex2f(662,150);
    glVertex2f(652.5,195);
    glVertex2f(652.5,195);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(0, 102, 0);
    glVertex2f(643.5,160);
    glVertex2f(661.5,160);
    glVertex2f(652.5,210);
    glVertex2f(652.5,210);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(0, 102, 0);
    glVertex2f(644,170);
    glVertex2f(661,170);
    glVertex2f(652.5,230);
    glVertex2f(652.5,230);
    glEnd();
    glBegin(GL_TRIANGLE_FAN);
    glColor3ub(0, 102, 0);
    glVertex2f(644.5,180);
    glVertex2f(660.5,180);
    glVertex2f(652.5,250);
    glVertex2f(652.5,250);
    glEnd();

    glPopMatrix();

}

void metro(){
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(1,0.6,0);
    glTranslatef(0,450,0);

    glBegin(GL_QUADS);
    glColor3f(0.7,0.7,0.7);
    glVertex2f(0,200);
    glVertex2f(800,200);
    glVertex2f(800,260);
    glVertex2f(0,260);
    glEnd();

    glLineWidth(1.0f);
    glColor3f(0.0f, 0.0f, 0.0f); // Black color for the border

    glBegin(GL_LINE_LOOP); // Draw an outline around the box
    glVertex2f(0, 200);
    glVertex2f(800, 200);
    glVertex2f(800, 260);
    glVertex2f(0, 260);
    glEnd();

    glBegin(GL_QUADS); // soil under the maetro piller
    glColor3f(0.55f, 0.27f, 0.07f);;
    glVertex2f(0,-40);
    glVertex2f(800,-40);
    glVertex2f(800,-25);
    glVertex2f(0,-25);
    glEnd();

    glBegin(GL_LINES);
    glLineWidth(5);
    glColor3f(0,0,0);
    glVertex2f(0,220);
    glVertex2f(800,220);
    glEnd();

    glBegin(GL_LINES);
    glLineWidth(5);
    glColor3f(0,0,0);
    glVertex2f(0,240);
    glVertex2f(800,240);
    glEnd();

    glBegin(GL_POLYGON);
    glColor3f(0.7,0.7,0.7);
    glVertex2f(100,189);
    glVertex2f(69,200);
    glVertex2f(160,200);
    glVertex2f(130,189);
    glVertex2f(130,-40);
    glVertex2f(100,-40);
    glVertex2f(100,189);
    glEnd();

    glBegin(GL_LINES);
    glColor3f(0,0,0);

    glVertex2f(130,189);
    glVertex2f(130,-40);

    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0.7,0.7,0.7);
    glVertex2f(130,-40);
    glVertex2f(140,-25);
    glVertex2f(140,193);
    glVertex2f(130,189);
    glEnd();

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(-1,1,0);
    glTranslatef(-700,0,0);

        glBegin(GL_POLYGON);
    glColor3f(0.7,0.7,0.7);
    glVertex2f(100,189);
    glVertex2f(69,200);
    glVertex2f(160,200);
    glVertex2f(130,189);
    glVertex2f(130,-40);
    glVertex2f(100,-40);
    glVertex2f(100,189);
    glEnd();


    glBegin(GL_QUADS);
    glColor3f(0.7,0.7,0.7);
    glVertex2f(130,-40);
    glVertex2f(140,-25);
    glVertex2f(140,193);
    glVertex2f(130,189);
    glEnd();

    glBegin(GL_LINES);
    glColor3f(0,0,0);

    glVertex2f(130,189);
    glVertex2f(130,-40);

    glEnd();


glPopMatrix();

    glPopMatrix();

}

void train1(){

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.6,0.6,0);
    glTranslatef(_movetrain1,455,0);

    glBegin(GL_POLYGON);
    glColor3f(0.0f, 0.7f, 0.0f);
    glVertex2f(98, 275);
    glVertex2f(140, 305);
    glVertex2f(623, 305);
    glVertex2f(623, 235);
    glVertex2f(98, 235);
    glVertex2f(98, 275);
glEnd();


glBegin(GL_POLYGON);
    glColor3f(0.9, 0.95, 0.95);
    glVertex2f(100, 270);
    glVertex2f(140, 300);
    glVertex2f(620, 300);
    glVertex2f(620, 240);
    glVertex2f(100, 240);
    glVertex2f(100, 270);
glEnd();
    glBegin(GL_POLYGON);
    glColor3ub(135, 206, 235);
    glVertex2f(120,272);
    glVertex2f(144,290);
    glVertex2f(200,290);
    glVertex2f(200,272);
    glVertex2f(120,272);
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0.5,0.5,0.5);
    glVertex2f(210,290);
    glVertex2f(230,290);
    glVertex2f(230,245);
    glVertex2f(210,245);
    glEnd();

    glBegin(GL_LINES);
    glColor3f(0,0,0);

    glVertex2f(240,300);
    glVertex2f(240,240);

    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(135, 206, 235);
    glVertex2f(250,290);
    glVertex2f(350,290);
    glVertex2f(350,270);
    glVertex2f(250,270);
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0.5,0.5,0.5);
    glVertex2f(370,290);
    glVertex2f(390,290);
    glVertex2f(390,245);
    glVertex2f(370,245);
    glEnd();

    glBegin(GL_LINES);
    glColor3f(0,0,0);

    glVertex2f(400,300);
    glVertex2f(400,240);

    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0.5,0.5,0.5);
    glVertex2f(410,290);
    glVertex2f(430,290);
    glVertex2f(430,245);
    glVertex2f(410,245);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(135, 206, 235);
    glVertex2f(450,290);
    glVertex2f(600,290);
    glVertex2f(600,270);
    glVertex2f(450,270);
    glEnd();

    glPopMatrix();

}

void train2(){

    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(-0.6,0.6,0);
    glTranslatef(_movetrain2,435,0);

    glBegin(GL_POLYGON);
    glColor3f(0.8f, 0.0f, 0.0f);
    glVertex2f(98, 275);
    glVertex2f(140, 305);
    glVertex2f(623, 305);
    glVertex2f(623, 235);
    glVertex2f(98, 235);
    glVertex2f(98, 275);
glEnd();


glBegin(GL_POLYGON);
    glColor3f(0.9, 0.95, 0.95);
    glVertex2f(100, 270);
    glVertex2f(140, 300);
    glVertex2f(620, 300);
    glVertex2f(620, 240);
    glVertex2f(100, 240);
    glVertex2f(100, 270);
glEnd();
    glBegin(GL_POLYGON);
    glColor3ub(135, 206, 235);
    glVertex2f(120,272);
    glVertex2f(144,290);
    glVertex2f(200,290);
    glVertex2f(200,272);
    glVertex2f(120,272);
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0.5,0.5,0.5);
    glVertex2f(210,290);
    glVertex2f(230,290);
    glVertex2f(230,245);
    glVertex2f(210,245);
    glEnd();

    glBegin(GL_LINES);
    glColor3f(0,0,0);

    glVertex2f(240,300);
    glVertex2f(240,240);

    glEnd();

    glBegin(GL_QUADS);
    glColor3ub(135, 206, 235);
    glVertex2f(250,290);
    glVertex2f(350,290);
    glVertex2f(350,270);
    glVertex2f(250,270);
    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0.5,0.5,0.5);
    glVertex2f(370,290);
    glVertex2f(390,290);
    glVertex2f(390,245);
    glVertex2f(370,245);
    glEnd();

    glBegin(GL_LINES);
    glColor3f(0,0,0);

    glVertex2f(400,300);
    glVertex2f(400,240);

    glEnd();

    glBegin(GL_QUADS);
    glColor3f(0.5,0.5,0.5);
    glVertex2f(410,290);
    glVertex2f(430,290);
    glVertex2f(430,245);
    glVertex2f(410,245);
    glEnd();


    glBegin(GL_QUADS);
    glColor3ub(135, 206, 235);
    glVertex2f(450,290);
    glVertex2f(600,290);
    glVertex2f(600,270);
    glVertex2f(450,270);
    glEnd();

    glPopMatrix();

}


void sun()
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.9,0);
    glTranslatef(230,_movesun,0);

    glColor3ub(253, 183, 77);
    circle(18,36,400,705);
    glColor3ub(253, 183, 77);
    circle(16.5,33,400,705);
    glColor3ub(253, 183, 77);
    circle(14.5,30,400,705);
    glColor3ub(253, 183, 77);
    circle(12.5,27,400,705);

    glPopMatrix();
}

void cloud_1() //left
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.9,0);
   glTranslatef(_movecloud1,150,0);


    glColor3ub(232,241,255);
    circle(13,20,400,665);
    glColor3ub(252,254,255);
    circle(11,18,400,665);

    glColor3ub(232,241,255);
    circle(10,20,410,675);
    glColor3ub(252,254,255);
    circle(10,20,412,672);

    glColor3ub(232,241,255);
    circle(13,20,410,655);

    glColor3ub(221,229,247);
    circle(9,20,420,680);
    glColor3ub(252,254,255);
    circle(8,18,420,679);

    glColor3ub(232,241,255);
    circle(9,20,420,650);
    glColor3ub(252,254,255);
    circle(8,18,420,652);

    glColor3ub(221,229,247);
    circle(9,20,430,685);
    glColor3ub(252,254,255);
    circle(8,18,430,683);

    glColor3ub(232,241,255);
    circle(9,20,425,655);
    glColor3ub(252,254,255);
    circle(8,18,435,657);

    glColor3ub(232,241,255);
    circle(9,20,440,675);

    glColor3ub(221,229,247);
    circle(8,18,445,665);
    glColor3ub(252,254,255);
    circle(8,18,443,663);
    glColor3ub(252,254,255);
    circle(18,18,420,664);
    glColor3ub(252,254,255);
    circle(18,25,417,665);


    glPopMatrix();

}

void cloud_2()  //right
{
    glMatrixMode(GL_MODELVIEW);
    glPushMatrix();
    glScalef(0.8,0.9,0);
    glTranslatef(_movecloud2,150,0);


    glColor3ub(232,241,255);
    circle(13,20,400,665);
    glColor3ub(252,254,255);
    circle(11,18,400,665);

    glColor3ub(232,241,255);
    circle(10,20,410,675);
    glColor3ub(252,254,255);
    circle(10,20,412,672);

    glColor3ub(232,241,255);
    circle(13,20,410,655);

    glColor3ub(221,229,247);
    circle(9,20,420,680);
    glColor3ub(252,254,255);
    circle(8,18,420,679);

    glColor3ub(232,241,255);
    circle(9,20,420,650);
    glColor3ub(252,254,255);
    circle(8,18,420,652);

    glColor3ub(221,229,247);
    circle(9,20,430,685);
    glColor3ub(252,254,255);
    circle(8,18,430,683);

    glColor3ub(232,241,255);
    circle(9,20,425,655);
    glColor3ub(252,254,255);
    circle(8,18,435,657);

    glColor3ub(232,241,255);
    circle(9,20,440,675);

    glColor3ub(221,229,247);
    circle(8,18,445,665);
    glColor3ub(252,254,255);
    circle(8,18,443,663);
    glColor3ub(252,254,255);
    circle(18,18,420,664);
    glColor3ub(252,254,255);
    circle(18,25,417,665);


    glPopMatrix();

}


void display() {
	glClearColor(1.0f, 1.0f, 1.0f, 1.0f); // Set background color to black and opaque
	glClear(GL_COLOR_BUFFER_BIT);


	glBegin(GL_QUADS);
    glColor3ub(255, 255, 147);
    glVertex2f(0,300);
    glVertex2f(800,300);
    glColor3ub(102, 204, 255);
    glVertex2f(800,800);
    glVertex2f(0,800);
    glEnd();
    sun();
    cloud_1();
    cloud_2();
	road1();
	road2();
	top_grass();
    building1();
    building2();
    building3();
    building4();
    building5();
    building6();
    big_tree();
    triangle_tree();
    miniTree1();
    car1();
    car2();

    metro();
    car3();
    car4();
    train1();
    train2();

    tree_beside_road();
    tree_beside_road2();
    tree_beside_road3();
    tree_beside_road4();
    tree_beside_road5();
    bottom_grass();
    tree_beside_river();
    tree_beside_river2();
    tree_beside_river3();
    tree_beside_river4();
    tree_beside_river5();
    tree_beside_river6();
    river();
	glFlush();

}

void update(int value){

    _movecar1 +=2.0f;
    if(_movecar1 > 800.0)
    {
        _movecar1 = -200.0;
    }

     _movecar2 +=5.0f;
    if(_movecar2 > 800.0)
    {
        _movecar2 = -200.0;
    }

    _movecar3 += 2.0f;


    if (_movecar3 > -200.0) {
        _movecar3 = -1200.0f;
    }

    _movecar4 += 4.0f;


    if (_movecar4 > -200.0) {
        _movecar4 = -1200.0f;
    }


    _movetrain1 -= 3.0f;


    if (_movetrain1 < -800.0) {
        _movetrain1 = 1250.0f;
    }

    _movetrain2 -= 3.0f;


    if (_movetrain2 < -1900.0) {
        _movetrain2 = 0.0f;
    }



    glutPostRedisplay();

    glutTimerFunc(10, update, 0);

}


//City end ----------------------------------
void timer(int value) {
    // Simulate simple leaf movement (oscillating back and forth)
    leafOffset = .8f * sin(value * 0.1f);  // Simple sine wave motion

    // Request a redraw
    glutPostRedisplay();

    // Set up the next timer event
    glutTimerFunc(30, timer, value + 1);  // Update every 30 ms
}


void cloud_update(int value) {

    _movecloud1vlg+=0.4f;   //village
    if(_movecloud1vlg > 1000.0)
    {
        _movecloud1vlg= -400;
    }
    _movecloud2vlg+=0.4f;
    if(_movecloud2vlg > 1000.0)
    {
        _movecloud2vlg= -400;
    }

    _movecloud1+=0.4f;      //city
    if(_movecloud1 > 1000.0)
    {
        _movecloud1= -400;
    }
    _movecloud2+=0.4f;
    if(_movecloud2 > 1000.0)
    {
        _movecloud2= -400;
    }


	glutPostRedisplay(); //Notify GLUT that the display has changed

	glutTimerFunc(20, cloud_update, 0);
}


void handleMouse(int button, int state, int x, int y) {
	if (button == GLUT_RIGHT_BUTTON)  //village
	{
        _movesunvlg += 1.5f;
			}
    if (button == GLUT_LEFT_BUTTON)
	{

	    _movesunvlg -= 1.5f;
	 }
	 if (button == GLUT_RIGHT_BUTTON)   //city
	{
        _movesun += 1.5f;
			}
    if (button == GLUT_LEFT_BUTTON)
	{

	    _movesun -= 1.5f;
	 }
    glutPostRedisplay();

}


void handleKeypress(unsigned char key, int x, int y) {
	switch (key) {
case 'a':
        glutTimerFunc(60, boat_update, 0);
    break;
case 'w':
        glutTimerFunc(10, update, 0);
    break;
case 'c':
        glutDisplayFunc(display);
        glutPostRedisplay();
    break;
case 'v':
        glutDisplayFunc(displayvlg);
        glutPostRedisplay();
    break;

glutPostRedisplay();
	}}

int main(int argc, char** argv)
{
	glutInit(&argc, argv);
    glutInitWindowSize(1150,620);
    glutInitWindowPosition(10,10);
	glutCreateWindow(" Scenario ");
    glutDisplayFunc(displayvlg);
    glutTimerFunc(30, timer, 0);
    glutTimerFunc(20, windmill_update, 0);
    glutTimerFunc(20, cloud_update, 0);
    glutKeyboardFunc(handleKeypress);
    glutMouseFunc(handleMouse);
	myInit();
	glutMainLoop();
	return 0;
}
