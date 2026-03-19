#include<graphics.h>
#include<stdio.h>
#include<time.h>
#include <conio.h>

//图片变量定义
IMAGE img_bk,img_bg1;
IMAGE input1, input2;
IMAGE num1, num2, num3, num4, num5, num6;
IMAGE continu, nexts;
IMAGE redchess, greenchess, bluechess, yellowchess;
IMAGE message_moveunchess, message_redplayer, message_blueplayer, message_yellowplayer, message_greenplayer, message_movechess;
IMAGE diceplay;
IMAGE redwin, yellowwin, bluewin, greenwin;
IMAGE computerplayer_ing, sign;
IMAGE computerchoose1, computerchoose2, computerchoose3, computerchoose4;
IMAGE introduction1, introduction2;
IMAGE propblue;
IMAGE redchess1, redchess2, redchess3, redchess4, bluechess1, bluechess2, bluechess3, bluechess4, greenchess1, greenchess2, greenchess3, greenchess4, yellowchess1, yellowchess2, yellowchess3, yellowchess4;

//定义棋子结构体
struct chess {
	bool whethergo;
	bool whethercouldmove;
	bool isfinish;
	bool ifblueprop;
	int run;
	int x;
	int y;
};

//定义蓝色道具
struct prop {
	int run;
	int x;
	int y;
	bool ifexist;
};

//蓝色道具的初始化以及打印函数
void propblue_init(struct prop *p) {
	p->x = 30;
	p->y = 700;
	p->ifexist = false;
	p->run = 0;
}
void propblue_draw(struct prop* p, IMAGE propblue) {
	putimage(p->x, p->y, &propblue);
}

//蓝色道具的随机生成函数(未完成绘制仅改变结构体的量）
void propblue_random(struct prop* p, int i, chess* blue1, chess* blue2, chess* blue3, chess* blue4, chess* red1, chess* red2, chess* red3, chess* red4, chess* green1, chess* green2, chess* green3, chess* green4, chess* yellow1, chess* yellow2, chess* yellow3, chess* yellow4) {
	if (i > 4) {
		if (p->ifexist == false) {
			srand((unsigned int)time(NULL));
			int m = rand() % 8 + 1;
			if (m >=3) {
				for (int j1 = 0; j1 < 20; j1++) {
					srand((unsigned int)time(NULL));
					int n = rand() % 10 + 1;
					if (n != blue1->run && n != blue2->run && n != blue3->run && n != blue4->run && n != red1->run && n != red2->run && n != red3->run && n != red4->run && n != green1->run && n != green2->run && n != green3->run && n != green4->run && n != yellow1->run && n != yellow2->run && n != yellow3->run && n != yellow4->run) {
						p->run = n;
						switch ((*p).run) {
						case 1: (*p).x = 178; (*p).y = 325; break;
						case 2:(*p).x = 235; (*p).y = 325; break;
						case 3: (*p).x = 292; (*p).y = 325; break;
						case 4:(*p).x = 349; (*p).y = 325; break;
						case 5: (*p).x = 404; (*p).y = 325; break;
						case 6:(*p).x = 461; (*p).y = 325; break;
						case 7: (*p).x = 518; (*p).y = 325; break;
						case 8:(*p).x = 575; (*p).y = 325; break;
						case 9: (*p).x = 630; (*p).y = 325; break;
						case 10:(*p).x = 687; (*p).y = 325; break;
						}
						break;
					}
				}
			}
		}
	}
	if (p->run != 0) {
		p->ifexist = true;
	}
}

//蓝色药水获得后标记函数
void propsign(IMAGE propblue, chess* blue1,  chess* red1, chess* green1, chess* yellow1) {
	if (red1->ifblueprop == true) {
		putimage(150, 30, &propblue);
	}
	if (blue1->ifblueprop == true) {
		putimage(150, 200, &propblue);
	}
	if (green1->ifblueprop == true) {
		putimage(150, 370, &propblue);
	}
	if (yellow1->ifblueprop == true) {
		putimage(150, 540, &propblue);
	}
}

//摇色子函数以及对应功能实现(实现未出发时6概率提升）
int random1(chess *p1,chess *p2,chess*p3,chess *p4) {
	if (p1->whethergo == false && p2->whethergo == false && p3->whethergo == false && p4->whethergo == false) {
		srand((unsigned int)time(NULL));
		int x = rand() % 9 + 1;
		if (x > 6) x = 6;
		return x;
	}
	else {
		srand((unsigned int)time(NULL));
		int x = rand() % 6 + 1;
		return x;
	}
}

//飞行棋初始化及飞行棋绘制
void chess_init(chess *a, int x, int y) {
	a->x = x;
	a->y = y;
	a->run = 0;
	a->whethergo = false;
	a->whethercouldmove = false;
	a->isfinish = false;
	a->ifblueprop = false;
}
void chess_draw(IMAGE b, chess* a) {
	putimage(a->x, a->y, &b);
}

//依托步数在对应位置打印图片
//一个单元格为54*54像素
void move1(chess *p) {
	switch ((*p).run) {
	case 1: (*p).x = 178; (*p).y = 325; break;
	case 2:(*p).x = 235; (*p).y = 325; break;
	case 3: (*p).x = 292; (*p).y = 325; break;
	case 4:(*p).x = 349; (*p).y = 325; break;
	case 5: (*p).x = 404; (*p).y = 325; break;
	case 6:(*p).x = 461; (*p).y = 325; break;
	case 7: (*p).x = 518; (*p).y = 325; break;
	case 8:(*p).x = 575; (*p).y = 325; break;
	case 9: (*p).x = 630; (*p).y = 325; break;
	case 10:(*p).x = 687; (*p).y = 325; break;
	}
}
void redroad(chess* p) {
	switch ((*p).run) {
	case 11: (*p).x = 340; (*p).y = 67; break;
	case 12:(*p).x = 395; (*p).y = 67; break;
	case 13: (*p).x = 450; (*p).y = 67; break;
	case 14:(*p).x = 505; (*p).y = 67; break;
	case 15: (*p).x = 560; (*p).y = 67; break;
	case 16:(*p).x = 615; (*p).y = 67; break;
	case 17: (*p).x = 670; (*p).y = 67; break;
	case 18:(*p).x = 725; (*p).y = 67; break;
	case 19: (*p).x = 780; (*p).y = 67; break;
	case 20:(*p).x = 835; (*p).y = 67; break;
	case 21:(*p).x = 900; (*p).y = 67; p->isfinish = true; break;
	}
}
void blueroad(chess* p) {
	switch ((*p).run) {
	case 11: (*p).x = 340; (*p).y = 240; break;
	case 12:(*p).x = 395; (*p).y = 240; break;
	case 13: (*p).x = 450; (*p).y = 240; break;
	case 14:(*p).x = 505; (*p).y = 240; break;
	case 15: (*p).x = 560; (*p).y = 240; break;
	case 16:(*p).x = 615; (*p).y = 240; break;
	case 17: (*p).x = 670; (*p).y = 240; break;
	case 18:(*p).x = 725; (*p).y = 240; break;
	case 19: (*p).x = 780; (*p).y = 240; break;
	case 20:(*p).x = 835; (*p).y = 240; break;
	case 21:(*p).x = 900; (*p).y = 240; p->isfinish = true; break;
	}
}
void greenroad(chess* p) {

	switch ((*p).run) {
	case 11: (*p).x = 340;(*p).y = 410; break;
	case 12:(*p).x = 395; (*p).y = 410; break;
	case 13: (*p).x = 450; (*p).y = 410;  break;
	case 14:(*p).x = 505; (*p).y = 410;  break;
	case 15: (*p).x = 560; (*p).y = 410;  break;
	case 16:(*p).x = 615; (*p).y = 410;  break;
	case 17: (*p).x = 670; (*p).y = 410;  break;
	case 18:(*p).x = 725; (*p).y = 410;  break;
	case 19: (*p).x = 780; (*p).y = 410;  break;
	case 20:(*p).x = 835; (*p).y = 410;  break;
	case 21:(*p).x = 900; (*p).y = 410;  p->isfinish = true; break;
	}
}
void yellowroad(chess* p) {

	switch ((*p).run) {
	case 11: (*p).x = 340;	(*p).y = 580; break;
	case 12:(*p).x = 395;	(*p).y = 580; break;
	case 13: (*p).x = 450; 	(*p).y = 580; break;
	case 14:(*p).x = 505;	(*p).y = 580;  break;
	case 15: (*p).x = 560;	(*p).y = 580;  break;
	case 16:(*p).x = 615;	(*p).y = 580;  break;
	case 17: (*p).x = 670;	(*p).y = 580;  break;
	case 18:(*p).x = 725; 	(*p).y = 580; break;
	case 19: (*p).x = 780;	(*p).y = 580;  break;
	case 20:(*p).x = 835; 	(*p).y = 580; break;
	case 21:(*p).x = 900;	(*p).y = 580;  p->isfinish = true; break;
	}
}



//完成图片载入
void loadimg() {

	loadimage(&img_bk, "./images/背景图.png");
	loadimage(&img_bg1, "./images/begin1.png");
	loadimage(&input1, "./images/输入模块1.png");
	loadimage(&input2, "./images/输入模块2.png");
	loadimage(&num1, "./images/1.png");
	loadimage(&num2, "./images/2.png");
	loadimage(&num3, "./images/3.png");
	loadimage(&num4, "./images/4.png");
	loadimage(&num5, "./images/5.png");
	loadimage(&num6, "./images/6.png");
	loadimage(&continu, "./images/点击任意键继续.png");
	loadimage(&nexts, "./images/请再投一次骰子.png");

	loadimage(&message_moveunchess, "./images/请点击按钮选择一个未出发的棋子.png");
	loadimage(&message_redplayer, "./images/请红色玩家行动.png");
	loadimage(&message_blueplayer, "./images/请蓝色玩家行动.png");
	loadimage(&message_yellowplayer, "./images/请黄色玩家行动.png");
	loadimage(&message_greenplayer, "./images/请绿色玩家行动.png");
	loadimage(&message_movechess, "./images/请选择一个棋子移动.png");
	loadimage(&diceplay, "./images/请摇动骰子.png");
	loadimage(&redchess, "./images/红色棋子.png");
	loadimage(&greenchess, "./images/绿色棋子.png");
	loadimage(&yellowchess, "./images/黄色棋子.png");
	loadimage(&bluechess, "./images/蓝色棋子.png");

	loadimage(&redwin, "./images/恭喜红色胜利.png");
	loadimage(&greenwin, "./images/恭喜绿色胜利.png");
	loadimage(&yellowwin, "./images/恭喜黄色胜利.png");
	loadimage(&bluewin, "./images/恭喜蓝色胜利.png");

	loadimage(&computerplayer_ing, "./images/电脑玩家操作中.png");
	loadimage(&sign, "./images/玩家标识.png");

	loadimage(&computerchoose1, "./images/电脑玩家选择棋子1.png");
	loadimage(&computerchoose2, "./images/电脑玩家选择棋子2.png");
	loadimage(&computerchoose3, "./images/电脑玩家选择棋子3.png");
	loadimage(&computerchoose4, "./images/电脑玩家选择棋子4.png");
	
	loadimage(&introduction1, "./images/游戏规则1.png");
	loadimage(&introduction2, "./images/游戏规则2.png");

	loadimage(&propblue, "./images/蓝色药水.png");

	loadimage(&redchess1, "./images/红色棋子1.png");
	loadimage(&redchess2, "./images/红色棋子2.png");
	loadimage(&redchess3, "./images/红色棋子3.png");
	loadimage(&redchess4, "./images/红色棋子4.png");
	loadimage(&greenchess1, "./images/绿色棋子1.png");
	loadimage(&greenchess2, "./images/绿色棋子2.png");
	loadimage(&greenchess3, "./images/绿色棋子3.png");
	loadimage(&greenchess4, "./images/绿色棋子4.png");
	loadimage(&yellowchess1, "./images/黄色棋子1.png");
	loadimage(&yellowchess2, "./images/黄色棋子2.png");
	loadimage(&yellowchess3, "./images/黄色棋子3.png");
	loadimage(&yellowchess4, "./images/黄色棋子4.png");
	loadimage(&bluechess1, "./images/蓝色棋子1.png");
	loadimage(&bluechess2, "./images/蓝色棋子2.png");
	loadimage(&bluechess3, "./images/蓝色棋子3.png");
	loadimage(&bluechess4, "./images/蓝色棋子4.png");
}

//摇色子按钮实现
void randomchess(chess* a,chess *p1,chess *p2,chess *p3) {
			ExMessage move;
			int x;
			while (1) {
				flushmessage();
				move = getmessage(EX_MOUSE);
				if (move.lbutton) {
					if (move.x > 199 && move.x < 514 && move.y>665 && move.y < 722) {
						x = random1(a,p1,p2,p3);
						switch (x) {
						case 1:putimage(170, 400, &num1); a->run += 1; break;
						case 2:putimage(170, 400, &num2); a->run += 2; break;
						case 3:putimage(170, 400, &num3); a->run += 3; break;
						case 4:putimage(170, 400, &num4); a->run += 4; break;
						case 5:putimage(170, 400, &num5); a->run += 5; break;
						case 6:putimage(170, 400, &num6); a->run += 6; break;
						}
						break;
					}
				}
			}
}

//选择出发图片按钮实现
int buttomchoose() {
	ExMessage buttomchoose;
	while (1) {
		buttomchoose = getmessage(EX_MOUSE || EX_KEY);
		if (buttomchoose.lbutton) {
			if (buttomchoose.x > 559 && buttomchoose.x < 618 && buttomchoose.y>670 && buttomchoose.y < 727) {
				return 1;
			}
			if (buttomchoose.x > 635 && buttomchoose.x < 694 && buttomchoose.y>670 && buttomchoose.y < 727) {
				return 2;
			}
			if (buttomchoose.x > 711 && buttomchoose.x < 770 && buttomchoose.y>670 && buttomchoose.y < 727) {
				return 3;
			}
			if (buttomchoose.x > 792 && buttomchoose.x < 851 && buttomchoose.y>670 && buttomchoose.y < 727) {
				return 4;
			}
		}
	}
}

//当棋子走到最后对于棋子步数的处理以及对于棋子是否出发的变量改变(当棋子不是以摇到6出发时）
void chessrundeal(chess* p) {
	if (p->run > 21) {
		p->run = 40 - p->run;
	}
	if (p->run != 0) {
		p->whethergo = true;
		p->whethercouldmove = true;
	}
	if (p->run == 21) {
		p->isfinish = true;
		p->whethergo = false;
		p->whethercouldmove = false;
	}

}

//当玩家行动时其他颜色玩家棋子绘制
void redotherdraw(chess *blue1,chess *blue2,chess *blue3,chess *blue4,chess *green1,chess *green2,chess *green3,chess *green4,chess *yellow1,chess *yellow2,chess *yellow3,chess *yellow4) {
	chess_draw(bluechess1, blue1);
	chess_draw(bluechess2, blue2);
	chess_draw(bluechess3, blue3);
	chess_draw(bluechess4, blue4);
	chess_draw(greenchess1, green1);
	chess_draw(greenchess2, green2);
	chess_draw(greenchess3, green3);
	chess_draw(greenchess4, green4);
	chess_draw(yellowchess1, yellow1);
	chess_draw(yellowchess2, yellow2);
	chess_draw(yellowchess3, yellow3);
	chess_draw(yellowchess4, yellow4);

}
void blueotherdraw(chess* red1, chess* red2, chess* red3, chess* red4, chess* green1, chess* green2, chess* green3, chess* green4, chess* yellow1, chess* yellow2, chess* yellow3, chess* yellow4) {
	chess_draw(redchess1, red1);
	chess_draw(redchess2, red2);
	chess_draw(redchess3, red3);
	chess_draw(redchess4, red4);
	chess_draw(greenchess1, green1);
	chess_draw(greenchess2, green2);
	chess_draw(greenchess3, green3);
	chess_draw(greenchess4, green4);
	chess_draw(yellowchess1, yellow1);
	chess_draw(yellowchess2, yellow2);
	chess_draw(yellowchess3, yellow3);
	chess_draw(yellowchess4, yellow4);

}
void greenotherdraw(chess* blue1, chess* blue2, chess* blue3, chess* blue4, chess* red1, chess* red2, chess* red3, chess* red4, chess* yellow1, chess* yellow2, chess* yellow3, chess* yellow4) {
	chess_draw(bluechess1, blue1);
	chess_draw(bluechess2, blue2);
	chess_draw(bluechess3, blue3);
	chess_draw(bluechess4, blue4);
	chess_draw(redchess1, red1);
	chess_draw(redchess2, red2);
	chess_draw(redchess3, red3);
	chess_draw(redchess4, red4);
	chess_draw(yellowchess1, yellow1);
	chess_draw(yellowchess2, yellow2);
	chess_draw(yellowchess3, yellow3);
	chess_draw(yellowchess4, yellow4);

}
void yellowotherdraw(chess* blue1, chess* blue2, chess* blue3, chess* blue4, chess* green1, chess* green2, chess* green3, chess* green4, chess* red1, chess* red2, chess* red3, chess* red4) {
	chess_draw(bluechess1, blue1);
	chess_draw(bluechess2, blue2);
	chess_draw(bluechess3, blue3);
	chess_draw(bluechess4, blue4);
	chess_draw(greenchess1, green1);
	chess_draw(greenchess2, green2);
	chess_draw(greenchess3, green3);
	chess_draw(greenchess4, green4);
	chess_draw(redchess1, red1);
	chess_draw(redchess2, red2);
	chess_draw(redchess3, red3);
	chess_draw(redchess4, red4);

}
void freshscreen(chess* blue1, chess* blue2, chess* blue3, chess* blue4, chess* red1, chess* red2, chess* red3, chess* red4, chess* green1, chess* green2, chess* green3, chess* green4, chess* yellow1, chess* yellow2, chess* yellow3, chess* yellow4) {
	putimage(0, 0, &img_bk);
	chess_draw(bluechess1, blue1);
	chess_draw(bluechess2, blue2);
	chess_draw(bluechess3, blue3);
	chess_draw(bluechess4, blue4);
	chess_draw(greenchess1, green1);
	chess_draw(greenchess2, green2);
	chess_draw(greenchess3, green3);
	chess_draw(greenchess4, green4);
	chess_draw(yellowchess1, yellow1);
	chess_draw(yellowchess2, yellow2);
	chess_draw(yellowchess3, yellow3);
	chess_draw(yellowchess4, yellow4);
	chess_draw(redchess1, red1);
	chess_draw(redchess2, red2);
	chess_draw(redchess3, red3);
	chess_draw(redchess4, red4);
}
//当玩家行动时判定其他棋子碰撞回机场(未绘制，仅初始化棋子结构体）(同时实现拥有药剂后末端路飞踢,飞踢后药剂失效，以及获取药剂的过程）
void redchessback(chess *main,chess *main2,chess *main3,chess *main4,chess* blue1, chess* blue2, chess* blue3, chess* blue4, chess* green1, chess* green2, chess* green3, chess* green4, chess* yellow1, chess* yellow2, chess* yellow3, chess* yellow4,prop *p) {
		if (main->run > 10 && main->ifblueprop==true && main->run < 21) {
			if (main->run == blue1->run) { chess_init(blue1, 60, 230); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
			if (main->run == blue2->run) { chess_init(blue2, 60, 250); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
			if (main->run == blue3->run) { chess_init(blue3, 80, 230); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
			if (main->run == blue4->run) { chess_init(blue4, 80, 250); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }

			if (main->run == green1->run) { chess_init(green1, 60, 400); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
			if (main->run == green2->run) { chess_init(green2, 60, 420); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
			if (main->run == green3->run) { chess_init(green3, 80, 400); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
			if (main->run == green4->run) { chess_init(green4, 80, 420); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }

			if (main->run == yellow1->run) { chess_init(yellow1, 60, 570); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
			if (main->run == yellow2->run) { chess_init(yellow2, 60, 590); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
			if (main->run == yellow3->run) { chess_init(yellow3, 80, 570); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
			if (main->run == yellow4->run) { chess_init(yellow4, 80, 590); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
			//if ((main->run == blue1->run) || (main->run == blue2->run) || (main->run == blue3->run) || (main->run == blue4->run) || (main->run == green1->run) || (main->run == green2->run) || (main->run == green3->run) || (main->run == green4->run) || (main->run == yellow1->run) || (main->run == yellow2->run) || (main->run == yellow4->run)|| (main->run == yellow3->run)) {
			//	main->ifblueprop = false;
			//	main3->ifblueprop = false;
			//	main2->ifblueprop = false;
			//	main4->ifblueprop = false;
			//}
		}
		else {
			if (main->run <= 10) {
				if (main->run == blue1->run) { chess_init(blue1, 60, 230); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
				if (main->run == blue2->run) { chess_init(blue2, 60, 250); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
				if (main->run == blue3->run) { chess_init(blue3, 80, 230); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
				if (main->run == blue4->run) { chess_init(blue4, 80, 250); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }

				if (main->run == green1->run) { chess_init(green1, 60, 400); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
				if (main->run == green2->run) { chess_init(green2, 60, 420); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
				if (main->run == green3->run) { chess_init(green3, 80, 400); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
				if (main->run == green4->run) { chess_init(green4, 80, 420); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }

				if (main->run == yellow1->run) { chess_init(yellow1, 60, 570); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
				if (main->run == yellow2->run) { chess_init(yellow2, 60, 590); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
				if (main->run == yellow3->run) { chess_init(yellow3, 80, 570); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
				if (main->run == yellow4->run) { chess_init(yellow4, 80, 590); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }

				if (main->run == p->run) {
					main->ifblueprop = true;
					main2->ifblueprop = true;
					main3->ifblueprop = true;
					main4->ifblueprop = true;
					propblue_init(p);
				}
			}
		}
}
void bluechessback(chess* main, chess* main2, chess* main3, chess* main4, chess* red1, chess* red2, chess* red3, chess* red4, chess* green1, chess* green2, chess* green3, chess* green4, chess* yellow1, chess* yellow2, chess* yellow3, chess* yellow4,prop *p) {
		if ((main->run > 10) && (main->ifblueprop==true) && (main->run < 21)) {
				if (main->run == red1->run) { chess_init(red1, 60, 60); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
				if (main->run == red2->run) { chess_init(red2, 60, 80); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
				if (main->run == red3->run) { chess_init(red3, 80, 60); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
				if (main->run == red4->run) { chess_init(red4, 80, 80); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
				if (main->run == green1->run) { chess_init(green1, 60, 400); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
				if (main->run == green2->run) { chess_init(green2, 60, 420); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
				if (main->run == green3->run) { chess_init(green3, 80, 400); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
				if (main->run == green4->run) { chess_init(green4, 80, 420); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }

				if (main->run == yellow1->run) { chess_init(yellow1, 60, 570); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
				if (main->run == yellow2->run) { chess_init(yellow2, 60, 590); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
				if (main->run == yellow3->run) { chess_init(yellow3, 80, 570); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
				if (main->run == yellow4->run) { chess_init(yellow4, 80, 590); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
				//if ((main->run == red1->run) || (main->run == red2->run) || (main->run == red3->run) || (main->run == red4->run) || (main->run == green1->run) || (main->run == green2->run) || (main->run == green3->run) || (main->run == green4->run) || (main->run == yellow1->run) || (main->run == yellow2->run) || (main->run == yellow4->run)|| (main->run == yellow3->run)) {
				//	main->ifblueprop = false;
				//	main3->ifblueprop = false;
				//	main2->ifblueprop = false;
				//	main4->ifblueprop = false;
				//}
		}
		else {
			if (main->run <= 10) {
				if (main->run == red1->run) { chess_init(red1, 60, 60); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
				if (main->run == red2->run) { chess_init(red2, 60, 80); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
				if (main->run == red3->run) { chess_init(red3, 80, 60); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
				if (main->run == red4->run) { chess_init(red4, 80, 80); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
				if (main->run == green1->run) { chess_init(green1, 60, 400); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
				if (main->run == green2->run) { chess_init(green2, 60, 420); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
				if (main->run == green3->run) { chess_init(green3, 80, 400); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
				if (main->run == green4->run) { chess_init(green4, 80, 420); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }

				if (main->run == yellow1->run) { chess_init(yellow1, 60, 570); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
				if (main->run == yellow2->run) { chess_init(yellow2, 60, 590); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
				if (main->run == yellow3->run) { chess_init(yellow3, 80, 570); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
				if (main->run == yellow4->run) { chess_init(yellow4, 80, 590); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
				if (main->run == p->run) {
					main->ifblueprop = true;
					main2->ifblueprop = true;
					main3->ifblueprop = true;
					main4->ifblueprop = true;
					propblue_init(p);
				}
			}
		}
}
void greenchessback(chess* main, chess* main2, chess* main3, chess* main4, chess* blue1, chess* blue2, chess* blue3, chess* blue4, chess* red1, chess* red2, chess* red3, chess* red4, chess* yellow1, chess* yellow2, chess* yellow3, chess* yellow4,prop *p) {
	if (main->run > 10 && main->ifblueprop == true && main->run != 21) {
		if (main->run == red1->run) { chess_init(red1, 60, 60); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
		if (main->run == red2->run) { chess_init(red2, 60, 80); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
		if (main->run == red3->run) { chess_init(red3, 80, 60); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
		if (main->run == red4->run) { chess_init(red4, 80, 80); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
		if (main->run == blue1->run) { chess_init(blue1, 60, 230); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
		if (main->run == blue2->run) { chess_init(blue2, 60, 250); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
		if (main->run == blue3->run) { chess_init(blue3, 80, 230); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
		if (main->run == blue4->run) { chess_init(blue4, 80, 250); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }

		if (main->run == yellow1->run) { chess_init(yellow1, 60, 570); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
		if (main->run == yellow2->run) { chess_init(yellow2, 60, 590); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
		if (main->run == yellow3->run) { chess_init(yellow3, 80, 570); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
		if (main->run == yellow4->run) { chess_init(yellow4, 80, 590); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
		//if ((main->run == red1->run) || (main->run == red2->run) || (main->run == red3->run) || (main->run == red4->run) || (main->run == blue1->run) || (main->run == blue2->run) || (main->run == blue3->run) || (main->run == blue4->run) || (main->run == yellow1->run) || (main->run == yellow2->run) || (main->run == yellow4->run)|| (main->run == yellow3->run)) {
		//	main->ifblueprop = false;
		//	main3->ifblueprop = false;
		//	main2->ifblueprop = false;
		//	main4->ifblueprop = false;
		//}
	}
	else {
		if (main->run <= 10) {
			if (main->run == red1->run) { chess_init(red1, 60, 60); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
			if (main->run == red2->run) { chess_init(red2, 60, 80); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
			if (main->run == red3->run) { chess_init(red3, 80, 60); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
			if (main->run == red4->run) { chess_init(red4, 80, 80); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
			if (main->run == blue1->run) { chess_init(blue1, 60, 230); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
			if (main->run == blue2->run) { chess_init(blue2, 60, 250); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
			if (main->run == blue3->run) { chess_init(blue3, 80, 230); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
			if (main->run == blue4->run) { chess_init(blue4, 80, 250); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }

			if (main->run == yellow1->run) { chess_init(yellow1, 60, 570); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
			if (main->run == yellow2->run) { chess_init(yellow2, 60, 590); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
			if (main->run == yellow3->run) { chess_init(yellow3, 80, 570); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
			if (main->run == yellow4->run) { chess_init(yellow4, 80, 590); yellow1->ifblueprop = false;  yellow2->ifblueprop = false; yellow3->ifblueprop = false; yellow4->ifblueprop = false; }
			if (main->run == p->run) {
				main->ifblueprop = true;
				main2->ifblueprop = true;
				main3->ifblueprop = true;
				main4->ifblueprop = true;
				propblue_init(p);
			}
		}
	}
}
void yellowchessback(chess* main, chess* main2, chess* main3, chess* main4, chess* blue1, chess* blue2, chess* blue3, chess* blue4, chess* green1, chess* green2, chess* green3, chess* green4, chess* red1, chess* red2, chess* red3, chess* red4,prop *p) {
	if (main->run > 10 && main->ifblueprop == true && main->run != 21) {
		if (main->run == red1->run) { chess_init(red1, 60, 60); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
		if (main->run == red2->run) { chess_init(red2, 60, 80); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
		if (main->run == red3->run) { chess_init(red3, 80, 60); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
		if (main->run == red4->run) { chess_init(red4, 80, 80); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
		if (main->run == blue1->run) { chess_init(blue1, 60, 230); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
		if (main->run == blue2->run) { chess_init(blue2, 60, 250); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
		if (main->run == blue3->run) { chess_init(blue3, 80, 230); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
		if (main->run == blue4->run) { chess_init(blue4, 80, 250); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }

		if (main->run == green1->run) { chess_init(green1, 60, 400); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
		if (main->run == green2->run) { chess_init(green2, 60, 420); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
		if (main->run == green3->run) { chess_init(green3, 80, 400); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
		if (main->run == green4->run) { chess_init(green4, 80, 420); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
		//if ((main->run == red1->run) || (main->run == red2->run) || (main->run == red3->run) || (main->run == red4->run) || (main->run == blue1->run) || (main->run == blue2->run) || (main->run == blue3->run) || (main->run == blue4->run) || (main->run == green1->run) || (main->run == green2->run) || (main->run == green3->run)|| (main->run == green4->run)) {
		//	main->ifblueprop = false;
		//	main3->ifblueprop = false;
		//	main2->ifblueprop = false;
		//	main4->ifblueprop = false;
		//}
	}
	else {
		if (main->run <= 10) {
			if (main->run == red1->run) { chess_init(red1, 60, 60); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
			if (main->run == red2->run) { chess_init(red2, 60, 80); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
			if (main->run == red3->run) { chess_init(red3, 80, 60); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
			if (main->run == red4->run) { chess_init(red4, 80, 80); red1->ifblueprop = false; red2->ifblueprop = false; red3->ifblueprop = false; red4->ifblueprop = false; }
			if (main->run == blue1->run) { chess_init(blue1, 60, 230); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
			if (main->run == blue2->run) { chess_init(blue2, 60, 250); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
			if (main->run == blue3->run) { chess_init(blue3, 80, 230); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }
			if (main->run == blue4->run) { chess_init(blue4, 80, 250); blue1->ifblueprop = false; blue2->ifblueprop = false; blue3->ifblueprop = false; blue4->ifblueprop = false; }

			if (main->run == green1->run) { chess_init(green1, 60, 400); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
			if (main->run == green2->run) { chess_init(green2, 60, 420); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
			if (main->run == green3->run) { chess_init(green3, 80, 400); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
			if (main->run == green4->run) { chess_init(green4, 80, 420); green1->ifblueprop = false; green2->ifblueprop = false; green3->ifblueprop = false; green4->ifblueprop = false; }
			if (main->run == p->run) {
				main->ifblueprop = true;
				main2->ifblueprop = true;
				main3->ifblueprop = true;
				main4->ifblueprop = true;
				propblue_init(p);
			}
		}
	}
}

//电脑玩家随机选择移动棋子函数
int computerrandom() {
	srand((unsigned int)time(NULL));
	int x = rand() % 4 + 1;
	return x;
}

//智慧电脑选择棋子（如果棋子可以“踢”掉其他棋子或者可以完成游戏优先走子(未完成）已实现药水模块
int smart_computerchoose(chess* p1, chess* p2, chess* p3, chess* p4,int dicecord1,chess *a1,chess *a2,chess *a3, chess *a4,chess *b1,chess *b2,chess *b3, chess *b4,chess *c1,chess *c2, chess *c3,chess *c4,int allplayer,prop *blueprop) {
	//根据玩家数目计算智慧电脑进入不同阶段的分数数值 
	int n, y;
	switch (allplayer) {
	    case 2:n = 20; y = 110; break;
		case 3:n = 30; y = 160; break;
		case 4:n = 40; y = 210; break;
	}
	////背身踢实现
	if (p1->run+dicecord1 > 21) {
		p1->run = 40 - p1->run;
	}
	if (p2->run+dicecord1 > 21) {
		p2->run = 40 - p2->run;
	}
	if (p3->run+dicecord1 > 21) {
		p3->run = 40 - p3->run;
	}	
	if (p4->run +dicecord1> 21) {
		p4->run = 40 - p4->run;
	}
	//计算局势
	int pscord = 0;	int ascord = 0;	int bscord = 0;	int cscord = 0;	int allscord = 0;
	pscord = p1->run + p2->run + p3->run + p4->run;
	if (p1->isfinish) pscord += 10;
	if (p2->isfinish) pscord += 10;
	if (p3->isfinish) pscord += 10;
	if (p4->isfinish) pscord += 10;
	if (p1->ifblueprop) pscord += 20;

	ascord = a1->run + a2->run + a3->run + a4->run;
	if (a1->isfinish) ascord += 10;
	if (a2->isfinish) ascord += 10;
	if (a3->isfinish) ascord += 10;
	if (a4->isfinish) ascord += 10;
	if (a1->ifblueprop) ascord += 20;

	bscord = b1->run + b2->run + b3->run + b4->run;
	if (b1->isfinish) bscord += 10;
	if (b2->isfinish) bscord += 10;
	if (b3->isfinish) bscord += 10;
	if (b4->isfinish) bscord += 10;
	if (b1->ifblueprop) bscord += 20;

	cscord = c1->run + c2->run + c3->run + c4->run;
	if (c1->isfinish) cscord += 10;
	if (c2->isfinish) cscord += 10;
	if (c3->isfinish) cscord += 10;
	if (c4->isfinish) cscord += 10;
	if (c1->ifblueprop) cscord += 20;

	allscord = pscord + ascord + bscord + cscord;

	int x = 0;
	if ((ascord >= bscord) && (bscord >= cscord)) x = 1;//a>b>c
	if ((ascord >= cscord) && (cscord >= bscord)) x = 2;//a>c>b
	if ((bscord >= cscord) && (cscord >= ascord)) x = 3;//b>c>a
	if ((bscord >= ascord) && (ascord >= cscord)) x = 4;//b>a>c
	if ((cscord >= ascord) && (ascord >= bscord)) x = 5;//c>a>b
	if ((cscord >= bscord) && (bscord >= ascord)) x = 6;//c>b>a

	//根据局势得分判断得分选择棋子
	if (allscord < n) {
		//优先出子，不用出子后优先攻击，最后通关优先级最低
		if (ascord > 40 || bscord > 40 || cscord > 40) {
			if (p1->run + dicecord1 > 10 && p1->isfinish == false) return 1;
			if (p2->run + dicecord1 > 10 && p2->isfinish == false) return 2;
			if (p3->run + dicecord1 > 10 && p3->isfinish == false) return 3;
			if (p4->run + dicecord1 > 10 && p4->isfinish == false) return 4;
		} 
	/*	if (p1->ifblueprop == false) {
			if (a1->ifblueprop == true && b1->ifblueprop == true && c1->ifblueprop == ture) {

			}
		}*/

		if (p1->run ==0) return 1;
		if (p2->run == 0) return 2;
		if (p3->run == 0) return 3;
		if (p4->run == 0) return 4;

		if (p1->ifblueprop == false) {
			switch (x) {
			case 1:
				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				}
				break;
			case 2:
				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				}
				break;
			case 3:
				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				}
				break;
			case 4:
				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				}
				break;
			case 5:
				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				}
				break;
			case 6:
				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				}
				break;
			}
		}
		else {
			switch (x) {
			case 1:
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				break;
			case 2:
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				break;
			case 3:
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				break;
			case 4:
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				break;
			case 5:
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				break;
			case 6:
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				break;
			}
		}

		if (p1->run + dicecord1 == blueprop->run) return 1;
		if (p2->run + dicecord1 == blueprop->run) return 2;
		if (p3->run + dicecord1 == blueprop->run) return 3;
		if (p4->run + dicecord1 == blueprop->run) return 4;

	}
	else if (allscord > y) {
		//优先通关，其次踹子（踹得分前两名的子），再其次走子，再其次踹最后一名的子
		if (p1->run + dicecord1 == 21) return 1;
		if (p2->run + dicecord1 == 21) return 2;
		if (p3->run + dicecord1 == 21) return 3;
		if (p4->run + dicecord1 == 21) return 4;
		if (p1->run + dicecord1 == blueprop->run) return 1;
		if (p2->run + dicecord1 == blueprop->run) return 2;
		if (p3->run + dicecord1 == blueprop->run) return 3;
		if (p4->run + dicecord1 == blueprop->run) return 4;
		if (ascord > 40 || bscord > 40 || cscord > 40) {
			if (p1->run + dicecord1 > 15 && p1->isfinish == false) return 1;
			if (p2->run + dicecord1 > 15 && p2->isfinish == false) return 2;
			if (p3->run + dicecord1 > 15 && p3->isfinish == false) return 3;
			if (p4->run + dicecord1 > 15 && p4->isfinish == false) return 4;

			if (p1->run + dicecord1 <15 && p1->isfinish == false) return 1;
			if (p2->run + dicecord1 <15 && p2->isfinish == false) return 2;
			if (p3->run + dicecord1 <15 && p3->isfinish == false) return 3;
			if (p4->run + dicecord1 <15 && p4->isfinish == false) return 4;
		}
		if (p1->ifblueprop == false) {
			switch (x) {
			case 1:
				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				}
				break;
			case 2:
				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				}
				break;
			case 3:
				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				}
				break;
			case 4:
				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				}
				break;
			case 5:
				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				}
				break;
			case 6:
				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				}

				if ((p1->run + dicecord1) <= 10) {
					if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				}
				if ((p2->run + dicecord1) <= 10) {
					if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				}
				if ((p3->run + dicecord1) <= 10) {
					if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				}
				if ((p4->run + dicecord1) <= 10) {
					if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				}
				break;
			}
		}
		else {
			switch (x) {
			case 1:
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				break;
			case 2:
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				break;
			case 3:
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				break;
			case 4:
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				break;
			case 5:
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				break;
			case 6:
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				break;
			}
		}

		if (p1->run == 0) return 1;
		if (p2->run == 0) return 2;
		if (p3->run == 0) return 3;
		if (p4->run == 0) return 4;

	}
	else {
		//if (p1->ifblueprop == false) {
		//	if (p1->run + dicecord1 == p->run) return 1;
		//	if (p2->run + dicecord1 == p->run) return 2;
		//	if (p3->run + dicecord1 == p->run) return 3;
		//	if (p4->run + dicecord1 == p->run) return 4;
		//}	
		if (p1->run + dicecord1 == 21) return 1;
		if (p2->run + dicecord1 == 21) return 2;
		if (p3->run + dicecord1 == 21) return 3;
		if (p4->run + dicecord1 == 21) return 4;
		if (ascord > 40 || bscord > 40 || cscord > 40) {
			if (p1->run + dicecord1 > 15 && p1->isfinish == false) return 1;
			if (p2->run + dicecord1 > 15 && p2->isfinish == false) return 2;
			if (p3->run + dicecord1 > 15 && p3->isfinish == false) return 3;
			if (p4->run + dicecord1 > 15 && p4->isfinish == false) return 4;

			if (p1->run + dicecord1 < 15 && p1->isfinish == false) return 1;
			if (p2->run + dicecord1 < 15 && p2->isfinish == false) return 2;
			if (p3->run + dicecord1 < 15 && p3->isfinish == false) return 3;
			if (p4->run + dicecord1 < 15 && p4->isfinish == false) return 4;
		}
		if (p1->run + dicecord1 == blueprop->run) return 1;
		if (p2->run + dicecord1 == blueprop->run) return 2;
		if (p3->run + dicecord1 == blueprop->run) return 3;
		if (p4->run + dicecord1 == blueprop->run) return 4;
		if (p1->ifblueprop == false) {
			switch (x) {
					case 1:
						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
						}

						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
						}

						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
						}
						break;
					case 2:
						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
						}

						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 ==c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
						}

						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
						}
						break;
					case 3:
						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
						}

						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
						}

						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
						}
						break;
					case 4:
						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
						}

						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
						}

						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
						}
						break;
					case 5:
						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
						}

						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
						}

						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 ==b4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
						}
						break;
					case 6:
						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
						}

						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
						}

						if ((p1->run + dicecord1) <= 10) {
							if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
						}
						if ((p2->run + dicecord1) <= 10) {
							if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
						}
						if ((p3->run + dicecord1) <= 10) {
							if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
						}
						if ((p4->run + dicecord1) <= 10) {
							if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
						}
						break;
				}
		}
		else {
			switch (x) {
			case 1:
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				break;
			case 2:
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				break;
			case 3:
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				break;
			case 4:
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				break;
			case 5:
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				break;
			case 6:
				if ((p1->run + dicecord1 == c1->run) || (p1->run + dicecord1 == c2->run) || (p1->run + dicecord1 == c3->run) || (p1->run + dicecord1 == c4->run)) return 1;
				if ((p2->run + dicecord1 == c1->run) || (p2->run + dicecord1 == c2->run) || (p2->run + dicecord1 == c3->run) || (p2->run + dicecord1 == c4->run)) return 2;
				if ((p3->run + dicecord1 == c1->run) || (p3->run + dicecord1 == c2->run) || (p3->run + dicecord1 == c3->run) || (p3->run + dicecord1 == c4->run)) return 3;
				if ((p4->run + dicecord1 == c1->run) || (p4->run + dicecord1 == c2->run) || (p4->run + dicecord1 == c3->run) || (p4->run + dicecord1 == c4->run)) return 4;
				if ((p1->run + dicecord1 == b1->run) || (p1->run + dicecord1 == b2->run) || (p1->run + dicecord1 == b3->run) || (p1->run + dicecord1 == b4->run)) return 1;
				if ((p2->run + dicecord1 == b1->run) || (p2->run + dicecord1 == b2->run) || (p2->run + dicecord1 == b3->run) || (p2->run + dicecord1 == b4->run)) return 2;
				if ((p3->run + dicecord1 == b1->run) || (p3->run + dicecord1 == b2->run) || (p3->run + dicecord1 == b3->run) || (p3->run + dicecord1 == b4->run)) return 3;
				if ((p4->run + dicecord1 == b1->run) || (p4->run + dicecord1 == b2->run) || (p4->run + dicecord1 == b3->run) || (p4->run + dicecord1 == b4->run)) return 4;
				if ((p1->run + dicecord1 == a1->run) || (p1->run + dicecord1 == a2->run) || (p1->run + dicecord1 == a3->run) || (p1->run + dicecord1 == a4->run)) return 1;
				if ((p2->run + dicecord1 == a1->run) || (p2->run + dicecord1 == a2->run) || (p2->run + dicecord1 == a3->run) || (p2->run + dicecord1 == a4->run)) return 2;
				if ((p3->run + dicecord1 == a1->run) || (p3->run + dicecord1 == a2->run) || (p3->run + dicecord1 == a3->run) || (p3->run + dicecord1 == a4->run)) return 3;
				if ((p4->run + dicecord1 == a1->run) || (p4->run + dicecord1 == a2->run) || (p4->run + dicecord1 == a3->run) || (p4->run + dicecord1 == a4->run)) return 4;
				break;
			}
		}


	}
	srand((unsigned int)time(NULL));
	int m = rand() % 4 + 1;
	return m;
}

//电脑玩家的流程展示(摇骰子）
void computershowdice(int a) {
	switch (a) {
	case 1:putimage(170, 400, &num1);  break;
	case 2:putimage(170, 400, &num2);  break;
	case 3:putimage(170, 400, &num3); break;
	case 4:putimage(170, 400, &num4); break;
	case 5:putimage(170, 400, &num5);  break;
	case 6:putimage(170, 400, &num6);  break;
	}
}

//电脑玩家的流程展示（选择棋子）
void computershowchoose(int choose) {
	switch (choose) {
		case 1:putimage(160, 550, &computerchoose1); break;
		case 2:putimage(160, 550, &computerchoose2); break;
		case 3:putimage(160, 550, &computerchoose3); break;
		case 4:putimage(160, 550, &computerchoose4); break;
	}
}

int main() {
	//定义玩家数量
	int realplayer;
	int computerplayer;
	//创建窗口
	initgraph(1000, 750);
	//贴背景图
	loadimg();
	putimage(0, 0, &img_bg1);
	ExMessage begin1;
	//第一次跳转按钮实现及规则介绍
	while (1) {
		begin1 = getmessage(EX_MOUSE || EX_KEY);
		if (begin1.lbutton) {
			if (begin1.x > 291 && begin1.x < 701 && begin1.y>458 && begin1.y < 623) {
				putimage(0, 0, &introduction1);
				break;
			}
		}
	}
	_getch();
	putimage(0, 0, &introduction2);
	_getch();
	putimage(0, 0, &input1);
	//输入真人以及电脑玩家数目实现
loop:
	char key = _getch();
	switch (key) {
	case '1':
		putimage(100, 200, &num1); realplayer = 1; break;
	case'2':
		putimage(100, 200, &num2); realplayer = 2; break;
	case '3':
		putimage(100, 200, &num3); realplayer = 3; break;
	case '4':
		putimage(100, 200, &num4); realplayer = 4; break;
	default: goto loop; break;
	}
	if (realplayer == 4) {
		computerplayer = 0;
	}
	else {
		putimage(0, 500, &input2);
	loop2:
		char key2 = _getch();
		switch (key2) {
		case '1':
			if (realplayer != 4) {
				putimage(100, 600, &num1); computerplayer = 1; break;
			}
			else {
				goto loop2; break;
			}
		case'2':
			if (realplayer <= 2) {
				putimage(100, 600, &num2); computerplayer = 2; break;
			}
			else {
				goto loop2; break;
			}
		case '3':
			if (realplayer == 1) {
				putimage(100, 600, &num3); computerplayer = 3; break;
			}
			else {
				goto loop2; break;
			}
		default: goto loop2; break;
		}
	}
	flushmessage();
	//点击任意键跳转到游戏界面
	putimage(0, 200, &continu);
	_getch();
	putimage(0, 0, &img_bk);
	//单个棋子移动控制
	//加载定义棋子、药剂结构体
	chess red1, red2, red3, red4; chess dice;
	chess blue1, blue2, blue3, blue4, green1, green2, green3, green4, yellow1, yellow2, yellow3, yellow4;
	prop blueprop;
	propblue_init(&blueprop);
	chess_init(&red1, 60, 60);
	chess_init(&red2, 60, 80);
	chess_init(&red3, 80, 60);
	chess_init(&red4, 80, 80);
	chess_init(&dice, 0, 0);
	chess_init(&blue1, 60, 230);
	chess_init(&blue2, 60, 250);
	chess_init(&blue3, 80, 230);
	chess_init(&blue4, 80, 250);
	chess_init(&green1, 60, 400);
	chess_init(&green2, 60, 420);
	chess_init(&green3, 80, 400);
	chess_init(&green4, 80, 420);
	chess_init(&yellow1, 60, 570);
	chess_init(&yellow2, 60, 590);
	chess_init(&yellow3, 80, 570);
	chess_init(&yellow4, 80, 590);

	//定义玩家总数
	int allplayer1 = realplayer + computerplayer;
	int j = 1;
	while (1) {
		//绘制初始棋子及药剂
		chess_draw(redchess1, &red1);
		chess_draw(redchess2, &red2);
		chess_draw(redchess3, &red3);
		chess_draw(redchess4, &red4);
		redotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
		//红色玩家开玩
		putimage(241, 0, &message_redplayer);
		putimage(10, 10, &sign);
                                   chess_init(&dice,0,0);
		Sleep(3000);
		putimage(241, 0, &diceplay);
		randomchess(&dice,&red1,&red2,&red3);
		int dicecord = dice.run; int choose = 0;
		if (dicecord == 6) {
			if (red1.run != 0 && red2.run !=0 && red3.run !=0 && red4.run!=0) {
				while (1) {
					int i = 0;
					putimage(241, 0, &message_movechess);
					choose = buttomchoose();
					switch (choose) {
					case 1:
						if (red1.isfinish == false) {
							red1.run += 6;
							Sleep(2000);
							chessrundeal(&red1);
							putimage(0, 0, &img_bk);
							move1(&red1); redroad(&red1);
							chess_draw(redchess2, &red2);
							chess_draw(redchess3, &red3);
							chess_draw(redchess4, &red4);
							redchessback(&red1,&red2,&red3,&red4 ,&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4,&blueprop);
							propblue_draw(&blueprop, propblue);
							redotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);

							chess_draw(redchess1, &red1);
							i = 1;
						}
						break;
					case 2:
						if (red2.isfinish == false) {
							red2.run += 6;
							Sleep(2000);
							chessrundeal(&red2);
							move1(&red2); redroad(&red2);
							putimage(0, 0, &img_bk);
							chess_draw(redchess1, &red1);
							chess_draw(redchess3, &red3);
							chess_draw(redchess4, &red4);
							redchessback(&red2, &red1, &red3, &red4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
							propblue_draw(&blueprop, propblue);
							redotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);

							chess_draw(redchess2, &red2);
							i = 1;
						}
						break;
					case 3:
						if (red3.isfinish == false) {
							red3.run += 6;
							Sleep(2000);
							chessrundeal(&red3);
							putimage(0, 0, &img_bk);
							move1(&red3); redroad(&red3);
							chess_draw(redchess2, &red2);
							chess_draw(redchess1, &red1);
							chess_draw(redchess4, &red4);
							redchessback(&red3, &red2, &red1, &red4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
							propblue_draw(&blueprop, propblue);
							redotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);

							chess_draw(redchess3, &red3);
							i = 1;
						}
						break;
					case 4:
						if (red4.isfinish == false) {
							red4.run += 6;
							Sleep(2000);
							chessrundeal(&red4);
							move1(&red4); redroad(&red4);
							putimage(0, 0, &img_bk);
							chess_draw(redchess2, &red2);
							chess_draw(redchess3, &red3);
							chess_draw(redchess1, &red1);
							redchessback(&red4, &red2, &red3, &red1, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
							propblue_draw(&blueprop, propblue);
							redotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);

							chess_draw(redchess4, &red4);
							i = 1;
						}
						break;
					}
					if (i == 1) {
						break;
					}
				}
			}
			else {
				//选择按钮出发
				while (1) {
					putimage(241, 0, &message_moveunchess);
					choose = buttomchoose();
					int i = 0;
					switch (choose) {
					case 1:	if (red1.run==0) {
								red1.whethercouldmove = true; red1.whethergo = true; i = 1;
							} break;
					case 2:	if (red2.run == 0) {
								red2.whethercouldmove = true; red2.whethergo = true; i = 1; 
							}break;
					case 3:	if (red3.run == 0) {
								red3.whethercouldmove = true; red3.whethergo = true; i = 1;
							} break;
					case 4:	if (red4.run == 0) {
								red4.whethercouldmove = true; red4.whethergo = true; i = 1;
							} break;
					}
					if (i == 1) { break; }
					
				}
				putimage(241, 0, &nexts);
				switch (choose) {
				case 1:
						randomchess(&red1,&red2,&red3,&red4);
						Sleep(2000);
						chessrundeal(&red1);
						move1(&red1); redroad(&red1);
						putimage(0, 0, &img_bk);
						chess_draw(redchess2, &red2);
						chess_draw(redchess3, &red3);
						chess_draw(redchess4, &red4);
						redchessback(&red1, &red2, &red3, &red4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						redotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(redchess1, &red1);
					break;
				case 2:
						randomchess(&red2,&red1,&red3,&red4);
						Sleep(2000);
						chessrundeal(&red2);
						move1(&red2); redroad(&red2);
						putimage(0, 0, &img_bk);
						chess_draw(redchess1, &red1);
						chess_draw(redchess3, &red3);
						redchessback(&red2, &red1, &red3, &red4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						chess_draw(redchess4, &red4);
						propblue_draw(&blueprop, propblue);
						redotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(redchess2, &red2);
					break;
				case 3:
						randomchess(&red3,&red1,&red2,&red4);
						Sleep(2000);
						chessrundeal(&red3);
						move1(&red3); redroad(&red3);
						putimage(0, 0, &img_bk);
						chess_draw(redchess2, &red2);
						chess_draw(redchess1, &red1);
						chess_draw(redchess4, &red4);
						redchessback(&red3, &red2, &red1, &red4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						redotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(redchess3, &red3);
					break;
				case 4:
					randomchess(&red4,&red1,&red2,&red3);
					Sleep(2000);
					chessrundeal(&red4);
					move1(&red4); redroad(&red4);
					putimage(0, 0, &img_bk);
					chess_draw(redchess2, &red2);
					chess_draw(redchess3, &red3);
					chess_draw(redchess1, &red1);
					redchessback(&red4, &red2, &red3, &red1, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
					propblue_draw(&blueprop, propblue);
					redotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
					chess_draw(redchess4, &red4);
					break;
				}
			}
		}
		else {
			if ((red1.whethergo == true && red1.isfinish == false) || (red2.whethergo == true && red2.isfinish == false) || (red3.whethergo == true && red3.isfinish == false) || (red4.whethergo == true && red4.isfinish == false)) {
				putimage(241, 0, &message_movechess);
				while (1) {
					int i = 0;
					choose = buttomchoose();
					switch (choose) {
					case 1:
						if (red1.isfinish == false) {
							red1.run += dicecord;
							Sleep(2000);
							chessrundeal(&red1);
							move1(&red1); redroad(&red1);
							putimage(0, 0, &img_bk);
							chess_draw(redchess2, &red2);
							chess_draw(redchess3, &red3);
							chess_draw(redchess4, &red4);
							redchessback(&red1, &red2, &red3, &red4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
							propblue_draw(&blueprop, propblue);
							redotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
							chess_draw(redchess1, &red1);
							i = 1;
						}
						break;
					case 2:
						if (red2.isfinish == false) {
							red2.run += dicecord;
							Sleep(2000);
							chessrundeal(&red2);
							move1(&red2); redroad(&red2);
							putimage(0, 0, &img_bk);
							chess_draw(redchess1, &red1);
							chess_draw(redchess3, &red3);
							chess_draw(redchess4, &red4);
							redchessback(&red2, &red1, &red3, &red4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
							propblue_draw(&blueprop, propblue);
							redotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
							chess_draw(redchess2, &red2);
							i = 1;
						}
						break;
					case 3:
						if (red3.isfinish == false) {
							red3.run += dicecord;
							Sleep(2000);
							chessrundeal(&red3);
							move1(&red3); redroad(&red3);
							putimage(0, 0, &img_bk);
							chess_draw(redchess2, &red2);
							chess_draw(redchess1, &red1);
							chess_draw(redchess4, &red4);
							redchessback(&red3, &red2, &red1, &red4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
							propblue_draw(&blueprop, propblue);
							redotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
							chess_draw(redchess3, &red3);
							i = 1;
						}
						break;
					case 4:
						if (red4.isfinish == false) {
							red4.run += dicecord;
							Sleep(2000);
							chessrundeal(&red4);
							move1(&red4); redroad(&red4);
							putimage(0, 0, &img_bk);
							chess_draw(redchess2, &red2);
							chess_draw(redchess3, &red3);
							chess_draw(redchess1, &red1);
							redchessback(&red4, &red2, &red3, &red1, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
							propblue_draw(&blueprop, propblue);
							redotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
							chess_draw(redchess4, &red4);
							i = 1;
						}
						break;
					}
					if (i == 1) {
						break;
					}
				}
			}
			else {
				Sleep(2000);
				propblue_draw(&blueprop, propblue);
				freshscreen(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
			}
		}

		if (red1.isfinish == true && red2.isfinish == true && red3.isfinish == true && red4.isfinish == true) {
			putimage(0, 200, &redwin);
			break;
		}

		flushmessage();
		propsign(propblue, &blue1, &red1, &green1, &yellow1);
		propblue_random(&blueprop, j, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
		propblue_draw(&blueprop, propblue);

		//蓝色玩家开玩	
		if (realplayer > 1) {
			putimage(241, 0, &message_blueplayer);
			putimage(10, 180, &sign);
			propblue_draw(&blueprop, propblue);
		    chess_init(&dice,0,0);
			Sleep(3000);
			putimage(241, 0, &diceplay);
			randomchess(&dice,&blue1,&blue2,&blue3);
			int dicecord = dice.run; int choose = 0;
			if (dicecord == 6) {
				if (blue1.run != 0 && blue2.run != 0 && blue3.run != 0 && blue4.run != 0) {
					while (1) {
						int i = 0;
						putimage(241, 0, &message_movechess);
						choose = buttomchoose();
						switch (choose) {
						case 1:
							if (blue1.isfinish == false) {
								blue1.run += 6;
								Sleep(2000);
								chessrundeal(&blue1);
								move1(&blue1); blueroad(&blue1);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess2, &blue2);
								chess_draw(bluechess3, &blue3);
								chess_draw(bluechess4, &blue4);
								bluechessback(&blue1,&blue2,&blue3,&blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4,&blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess1, &blue1);
								i = 1;
							}
							break;
						case 2:
							if (blue2.isfinish == false) {
								blue2.run += 6;
								Sleep(2000);
								chessrundeal(&blue2);
								move1(&blue2); blueroad(&blue2);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess1, &blue1);
								chess_draw(bluechess3, &blue3);
								chess_draw(bluechess4, &blue4);
								bluechessback(&blue2, &blue1, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess2, &blue2);
								i = 1;
							}
							break;
						case 3:
							if (blue3.isfinish == false) {
								blue3.run += 6;
								Sleep(2000);
								chessrundeal(&blue3);
								move1(&blue3); blueroad(&blue3);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess2, &blue2);
								chess_draw(bluechess1, &blue1);
								chess_draw(bluechess4, &blue4);
								bluechessback(&blue3, &blue2, &blue1, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess3, &blue3);
								i = 1;
							}
							break;
						case 4:
							if (blue4.isfinish == false) {
								blue4.run += 6;
								Sleep(2000);
								chessrundeal(&blue4);
								move1(&blue4); blueroad(&blue4);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess2, &blue2);
								chess_draw(bluechess3, &blue3);
								chess_draw(bluechess1, &blue1);
								bluechessback(&blue4, &blue2, &blue3, &blue1, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess4, &blue4);
								i = 1;
							}
							break;
						}
						if (i == 1) {
							break;
						}
					}
				}
				else {
					//选择按钮出发
					while (1) {
						putimage(241, 0, &message_moveunchess);
						choose = buttomchoose();
						int i = 0;
						switch (choose) {
						case 1:	if (blue1.run == 0) {
							blue1.whethercouldmove = true; blue1.whethergo = true; i = 1;
						} break;
						case 2:	if (blue2.run == 0) {
							blue2.whethercouldmove = true; blue2.whethergo = true; i = 1;
						}break;
						case 3:	if (blue3.run == 0) {
							blue3.whethercouldmove = true; blue3.whethergo = true; i = 1;
						} break;
						case 4:	if (blue4.run == 0) {
							blue4.whethercouldmove = true; blue4.whethergo = true; i = 1;
						} break;
						}
						if (i == 1) { break; }

					}
					putimage(241, 0, &nexts);
					switch (choose) {
					case 1:
						randomchess(&blue1,&blue2,&blue3,&blue4);
						Sleep(2000);
						chessrundeal(&blue1);
						move1(&blue1); blueroad(&blue1);
						putimage(0, 0, &img_bk);
						chess_draw(bluechess2, &blue2);
						chess_draw(bluechess3, &blue3);
						chess_draw(bluechess4, &blue4);
						bluechessback(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(bluechess1, &blue1);
						break;
					case 2:
						randomchess(&blue2,&blue1,&blue3,&blue4);
						Sleep(2000);
						chessrundeal(&blue2);
						move1(&blue2); blueroad(&blue2);
						putimage(0, 0, &img_bk);
						chess_draw(bluechess1, &blue1);
						chess_draw(bluechess3, &blue3);
						chess_draw(bluechess4, &blue4);
						bluechessback(&blue2, &blue1, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(bluechess2, &blue2);
						break;
					case 3:
						randomchess(&blue3,&blue1,&blue2,&blue4);
						Sleep(2000);
						chessrundeal(&blue3);
						move1(&blue3); blueroad(&blue3);
						putimage(0, 0, &img_bk);
						chess_draw(bluechess2, &blue2);
						chess_draw(bluechess1, &blue1);
						chess_draw(bluechess4, &blue4);
						bluechessback(&blue3, &blue2, &blue1, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(bluechess3, &blue3);
						break;
					case 4:
						randomchess(&blue4,&blue1,&blue2,&blue3);
						Sleep(2000);
						chessrundeal(&blue4);
						move1(&blue4); blueroad(&blue4);
						putimage(0, 0, &img_bk);
						chess_draw(bluechess2, &blue2);
						chess_draw(bluechess3, &blue3);
						chess_draw(bluechess1, &blue1);
						bluechessback(&blue4, &blue2, &blue3, &blue1, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(bluechess4, &blue4);
						break;
					}
				}
			}
			else {
				if ((blue1.whethergo == true && blue1.isfinish == false) || (blue2.whethergo == true && blue2.isfinish == false) || (blue3.whethergo == true && blue3.isfinish == false) || (blue4.whethergo == true && blue4.isfinish == false)) {
					putimage(241, 0, &message_movechess);
					while (1) {
						int i = 0;
						choose = buttomchoose();
						switch (choose) {
						case 1:
							if (blue1.isfinish == false) {
								blue1.run += dicecord;
								Sleep(2000);
								chessrundeal(&blue1);
								move1(&blue1); blueroad(&blue1);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess2, &blue2);
								chess_draw(bluechess3, &blue3);
								chess_draw(bluechess4, &blue4);
								bluechessback(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess1, &blue1);
								i = 1;
							}
							break;
						case 2:
							if (blue2.isfinish == false) {
								blue2.run += dicecord;
								Sleep(2000);
								chessrundeal(&blue2);
								move1(&blue2); blueroad(&blue2);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess1, &blue1);
								chess_draw(bluechess3, &blue3);
								chess_draw(bluechess4, &blue4);
								bluechessback(&blue2, &blue1, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess2, &blue2);
								i = 1;
							}
							break;
						case 3:
							if (blue3.isfinish == false) {
								blue3.run += dicecord;
								Sleep(2000);
								chessrundeal(&blue3);
								move1(&blue3); blueroad(&blue3);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess2, &blue2);
								chess_draw(bluechess1, &blue1);
								chess_draw(bluechess4, &blue4);
								bluechessback(&blue3, &blue2, &blue1, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess3, &blue3);
								i = 1;
							}
							break;
						case 4:
							if (blue4.isfinish == false) {
								blue4.run += dicecord;
								Sleep(2000);
								chessrundeal(&blue4);
								move1(&blue4); blueroad(&blue4);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess2, &blue2);
								chess_draw(bluechess3, &blue3);
								chess_draw(bluechess1, &blue1);
								bluechessback(&blue4, &blue2, &blue3, &blue1, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess4, &blue4);
								i = 1;
							}
							break;
						}
						if (i == 1) {
							break;
						}
					}
				}
				else {
					Sleep(2000);
					freshscreen(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
					propblue_draw(&blueprop, propblue);
				}
			}
			if (blue1.isfinish == true && blue2.isfinish == true && blue3.isfinish == true && blue4.isfinish == true) {
				putimage(0, 200, &bluewin);
				break;
			}
		}
		else {
			putimage(241, 0, &message_blueplayer);
			putimage(10, 180, &sign);
			putimage(170, 50, &computerplayer_ing);
			propblue_draw(&blueprop, propblue);
		    chess_init(&dice,0,0);
			Sleep(3000);
			putimage(241, 0, &diceplay);
			dice.run = random1(&blue1, &blue2, &blue3, &blue4);
			computershowdice(dice.run);
			int dicecord = dice.run; int choose = 0;
			if (dicecord == 6) {
				if (blue1.run != 0 && blue2.run != 0 && blue3.run != 0 && blue4.run != 0) {
					while (1) {
						int i = 0;
						putimage(241, 0, &message_movechess);
						choose = smart_computerchoose(&blue1, &blue2, &blue3, &blue4, 6, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4,allplayer1,&blueprop);
						computershowchoose(choose);
						switch (choose) {
						case 1:
							if (blue1.isfinish == false) {
								blue1.run += 6;
								Sleep(2000);
								chessrundeal(&blue1);
								move1(&blue1); blueroad(&blue1);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess2, &blue2);
								chess_draw(bluechess3, &blue3);
								chess_draw(bluechess4, &blue4);
								bluechessback(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess1, &blue1);
								i = 1;
							}
							break;
						case 2:
							if (blue2.isfinish == false) {
								blue2.run += 6;
								Sleep(2000);
								chessrundeal(&blue2);
								move1(&blue2); blueroad(&blue2);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess1, &blue1);
								chess_draw(bluechess3, &blue3);
								chess_draw(bluechess4, &blue4);
								bluechessback(&blue2, &blue1, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess2, &blue2);
								i = 1;
							}
							break;
						case 3:
							if (blue3.isfinish == false) {
								blue3.run += 6;
								Sleep(2000);
								chessrundeal(&blue3);
								move1(&blue3); blueroad(&blue3);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess2, &blue2);
								chess_draw(bluechess1, &blue1);
								chess_draw(bluechess4, &blue4);
								bluechessback(&blue3, &blue2, &blue1, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess3, &blue3);
								i = 1;
							}
							break;
						case 4:
							if (blue4.isfinish == false) {
								blue4.run += 6;
								Sleep(2000);
								chessrundeal(&blue4);
								move1(&blue4); blueroad(&blue4);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess2, &blue2);
								chess_draw(bluechess3, &blue3);
								chess_draw(bluechess1, &blue1);
								bluechessback(&blue4, &blue2, &blue3, &blue1, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess4, &blue4);
								i = 1;
							}
							break;
						}
						if (i == 1) {
							break;
						}
					}
				}
				else {
					//选择按钮出发
					Sleep(2000);
					while (1) {
						putimage(241, 0, &message_moveunchess);
						choose = computerrandom();
						computershowchoose(choose);
						int i = 0;
						switch (choose) {
						case 1:	if (blue1.run == 0) {
							blue1.whethercouldmove = true; blue1.whethergo = true; i = 1;
						} break;
						case 2:	if (blue2.run == 0) {
							blue2.whethercouldmove = true; blue2.whethergo = true; i = 1;
						}break;
						case 3:	if (blue3.run == 0) {
							blue3.whethercouldmove = true; blue3.whethergo = true; i = 1;
						} break;
						case 4:	if (blue4.run == 0) {
							blue4.whethercouldmove = true; blue4.whethergo = true; i = 1;
						} break;
						}
						if (i == 1) { break; }

					}
					putimage(241, 0, &nexts);

					switch (choose) {
					case 1:
						blue1.run=random1(&blue1,&blue2,&blue3,&blue4);	
						computershowdice(blue1.run);
						Sleep(2000);
						chessrundeal(&blue1);
						move1(&blue1); blueroad(&blue1);
						putimage(0, 0, &img_bk);
						chess_draw(bluechess2, &blue2);
						chess_draw(bluechess3, &blue3);
						chess_draw(bluechess4, &blue4);
						bluechessback(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(bluechess1, &blue1);
						break;
					case 2:
						blue2.run = random1(&blue1, &blue2, &blue3, &blue4);
						computershowdice(blue2.run);
						Sleep(2000);
						chessrundeal(&blue2);
						move1(&blue2); blueroad(&blue2);
						putimage(0, 0, &img_bk);
						chess_draw(bluechess1, &blue1);
						chess_draw(bluechess3, &blue3);
						chess_draw(bluechess4, &blue4);
						bluechessback(&blue2, &blue1, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(bluechess2, &blue2);
						break;
					case 3:
						blue3.run = random1(&blue1, &blue2, &blue3, &blue4);
						computershowdice(blue3.run);
						Sleep(2000);
						chessrundeal(&blue3);
						move1(&blue3); blueroad(&blue3);
						putimage(0, 0, &img_bk);
						chess_draw(bluechess2, &blue2);
						chess_draw(bluechess1, &blue1);
						chess_draw(bluechess4, &blue4);
						bluechessback(&blue3, &blue2, &blue1, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(bluechess3, &blue3);
						break;
					case 4:
						blue4.run = random1(&blue1, &blue2, &blue3, &blue4);
						computershowdice(blue4.run);
						Sleep(2000);
						chessrundeal(&blue4);
						move1(&blue4); blueroad(&blue4);
						putimage(0, 0, &img_bk);
						chess_draw(bluechess2, &blue2);
						chess_draw(bluechess3, &blue3);
						chess_draw(bluechess1, &blue1);
						bluechessback(&blue4, &blue2, &blue3, &blue1, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(bluechess4, &blue4);
						break;
					}
				}
			}
			else {
				if ((blue1.whethergo == true && blue1.isfinish == false) || (blue2.whethergo == true && blue2.isfinish == false) || (blue3.whethergo == true && blue3.isfinish == false) || (blue4.whethergo == true && blue4.isfinish == false)) {
					putimage(241, 0, &message_movechess);
					while (1) {
						int i = 0;
						choose = smart_computerchoose(&blue1, &blue2, &blue3, &blue4, dicecord, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, allplayer1, &blueprop);						computershowchoose(choose);
						switch (choose) {
						case 1:
							if (blue1.isfinish == false) {
								blue1.run += dicecord;
								Sleep(2000);
								chessrundeal(&blue1);
								move1(&blue1); blueroad(&blue1);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess2, &blue2);
								chess_draw(bluechess3, &blue3);
								chess_draw(bluechess4, &blue4);
								bluechessback(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess1, &blue1);
								i = 1;
							}
							break;
						case 2:
							if (blue2.isfinish == false) {
								blue2.run += dicecord;
								Sleep(2000);
								chessrundeal(&blue2);
								move1(&blue2); blueroad(&blue2);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess1, &blue1);
								chess_draw(bluechess3, &blue3);
								chess_draw(bluechess4, &blue4);
								bluechessback(&blue2, &blue1, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess2, &blue2);
								i = 1;
							}
							break;
						case 3:
							if (blue3.isfinish == false) {
								blue3.run += dicecord;
								Sleep(2000);
								chessrundeal(&blue3);
								move1(&blue3); blueroad(&blue3);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess2, &blue2);
								chess_draw(bluechess1, &blue1);
								chess_draw(bluechess4, &blue4);
								bluechessback(&blue3, &blue2, &blue1, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess3, &blue3);
								i = 1;
							}
							break;
						case 4:
							if (blue4.isfinish == false) {
								blue4.run += dicecord;
								Sleep(2000);
								chessrundeal(&blue4);
								move1(&blue4); blueroad(&blue4);
								putimage(0, 0, &img_bk);
								chess_draw(bluechess2, &blue2);
								chess_draw(bluechess3, &blue3);
								chess_draw(bluechess1, &blue1);
								bluechessback(&blue4, &blue2, &blue3, &blue1, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								blueotherdraw(&red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(bluechess4, &blue4);
								i = 1;
							}
							break;
						}
						if (i == 1) {
							break;
						}
					}
				}
				else {
					Sleep(2000);
					freshscreen(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
					propblue_draw(&blueprop, propblue);
				}
			}
			if (blue1.isfinish == true && blue2.isfinish == true && blue3.isfinish == true && blue4.isfinish == true) {
				putimage(0, 200, &bluewin);
				break;
			}
		}
		flushmessage();
		propsign(propblue, &blue1, &red1, &green1, &yellow1);
		propblue_random(&blueprop, j, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
		propblue_draw(&blueprop, propblue);

		//绿色玩家开玩
		if (realplayer > 2) {
			putimage(241, 0, &message_greenplayer);
			putimage(10, 350, &sign);
			propblue_draw(&blueprop, propblue);
		    chess_init(&dice,0,0);
			Sleep(3000);
			putimage(241, 0, &diceplay);
			randomchess(&dice, &green1, &green2, &green3);
			int dicecord = dice.run; int choose = 0;
			if (dicecord == 6) {
				if (green1.run != 0 && green2.run != 0 && green3.run != 0 && green4.run != 0) {
					while (1) {
						int i = 0;
						putimage(241, 0, &message_movechess);
						choose = buttomchoose();
						switch (choose) {
						case 1:
							if (green1.isfinish == false) {
								green1.run += 6;
								Sleep(2000);
								chessrundeal(&green1);
								move1(&green1); greenroad(&green1);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess2, &green2);
								chess_draw(greenchess3, &green3);
								chess_draw(greenchess4, &green4);
								greenchessback(&green1,&green2,&green3,&green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4,&blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess1, &green1);
								i = 1;
							}
							break;
						case 2:
							if (green2.isfinish == false) {
								green2.run += 6;
								Sleep(2000);
								chessrundeal(&green2);
								move1(&green2); greenroad(&green2);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess1, &green1);
								chess_draw(greenchess3, &green3);
								chess_draw(greenchess4, &green4);
								greenchessback(&green2, &green1, &green3, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess2, &green2);
								i = 1;
							}
							break;
						case 3:
							if (green3.isfinish == false) {
								green3.run += 6;
								Sleep(2000);
								chessrundeal(&green3);
								move1(&green3); greenroad(&green3);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess2, &green2);
								chess_draw(greenchess1, &green1);
								chess_draw(greenchess4, &green4);
								greenchessback(&green3, &green2, &green1, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess3, &green3);
								i = 1;
							}
							break;
						case 4:
							if (green4.isfinish == false) {
								green4.run += 6;
								Sleep(2000);
								chessrundeal(&green4);
								move1(&green4); greenroad(&green4);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess2, &green2);
								chess_draw(greenchess3, &green3);
								chess_draw(greenchess1, &green1);
								greenchessback(&green4, &green2, &green3, &green1, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess4, &green4);
								i = 1;
							}
							break;
						}
						if (i == 1) {
							break;
						}
					}
				}
				else {
					//选择按钮出发
					while (1) {
						putimage(241, 0, &message_moveunchess);
						choose = buttomchoose();
						int i = 0;
						switch (choose) {
						case 1:	if (green1.run == 0) {
							green1.whethercouldmove = true; green1.whethergo = true; i = 1;
						} break;
						case 2:	if (green2.run == 0) {
							green2.whethercouldmove = true; green2.whethergo = true; i = 1;
						}break;
						case 3:	if (green3.run == 0) {
							green3.whethercouldmove = true; green3.whethergo = true; i = 1;
						} break;
						case 4:	if (green4.run == 0) {
							green4.whethercouldmove = true; green4.whethergo = true; i = 1;
						} break;
						}
						if (i == 1) { break; }

					}
					putimage(241, 0, &nexts);
					switch (choose) {
					case 1:
						randomchess(&green1, &green2, &green3, &green4);
						Sleep(2000);
						chessrundeal(&green1);
						move1(&green1); greenroad(&green1);
						putimage(0, 0, &img_bk);
						chess_draw(greenchess2, &green2);
						chess_draw(greenchess3, &green3);
						chess_draw(greenchess4, &green4);
						greenchessback(&green1, &green2, &green3, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(greenchess1, &green1);
						break;
					case 2:
						randomchess(&green2, &green1, &green3, &green4);
						Sleep(2000);
						chessrundeal(&green2);
						move1(&green2); greenroad(&green2);
						putimage(0, 0, &img_bk);
						chess_draw(greenchess1, &green1);
						chess_draw(greenchess3, &green3);
						chess_draw(greenchess4, &green4);
						greenchessback(&green2, &green1, &green3, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(greenchess2, &green2);
						break;
					case 3:
						randomchess(&green3, &green2, &green1, &green4);
						Sleep(2000);
						chessrundeal(&green3);
						move1(&green3); greenroad(&green3);
						putimage(0, 0, &img_bk);
						chess_draw(greenchess2, &green2);
						chess_draw(greenchess1, &green1);
						chess_draw(greenchess4, &green4);
						greenchessback(&green3, &green2, &green1, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(greenchess3, &green3);
						break;
					case 4:
						randomchess(&green4, &green2, &green3, &green1);
						Sleep(2000);
						chessrundeal(&green4);
						move1(&green4); greenroad(&green4);
						putimage(0, 0, &img_bk);
						chess_draw(greenchess2, &green2);
						chess_draw(greenchess3, &green3);
						chess_draw(greenchess1, &green1);
						greenchessback(&green4, &green2, &green3, &green1, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(greenchess4, &green4);
						break;
					}
				}
			}
			else {
				if ((green1.whethergo == true && green1.isfinish == false) || (green2.whethergo == true && green2.isfinish == false) || (green3.whethergo == true && green3.isfinish == false) || (green4.whethergo == true && green4.isfinish == false)) {
					putimage(241, 0, &message_movechess);
					while (1) {
						int i = 0;
						choose = buttomchoose();
						switch (choose) {
						case 1:
							if (green1.isfinish == false) {
								green1.run += dicecord;
								Sleep(2000);
								chessrundeal(&green1);
								move1(&green1); greenroad(&green1);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess2, &green2);
								chess_draw(greenchess3, &green3);
								chess_draw(greenchess4, &green4);
								greenchessback(&green1, &green2, &green3, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess1, &green1);
								i = 1;
							}
							break;
						case 2:
							if (green2.isfinish == false) {
								green2.run += dicecord;
								Sleep(2000);
								chessrundeal(&green2);
								move1(&green2); greenroad(&green2);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess1, &green1);
								chess_draw(greenchess3, &green3);
								chess_draw(greenchess4, &green4);
								greenchessback(&green2, &green1, &green3, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess2, &green2);
								i = 1;
							}
							break;
						case 3:
							if (green3.isfinish == false) {
								green3.run += dicecord;
								Sleep(2000);
								chessrundeal(&green3);
								move1(&green3); greenroad(&green3);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess2, &green2);
								chess_draw(greenchess1, &green1);
								chess_draw(greenchess4, &green4);
								greenchessback(&green3, &green2, &green1, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess3, &green3);
								i = 1;
							}
							break;
						case 4:
							if (green4.isfinish == false) {
								green4.run += dicecord;
								Sleep(2000);
								chessrundeal(&green4);
								move1(&green4); greenroad(&green4);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess2, &green2);
								chess_draw(greenchess3, &green3);
								chess_draw(greenchess1, &green1);
								greenchessback(&green4, &green2, &green3, &green1, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess4, &green4);
								i = 1;
							}
							break;
						}
						if (i == 1) {
							break;
						}
					}
				}
				else {
					Sleep(2000);
					freshscreen(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
					propblue_draw(&blueprop, propblue);
				}
			}
			if (green1.isfinish == true && green2.isfinish == true && green3.isfinish == true && green4.isfinish == true) {
				putimage(0, 200, &greenwin);
				break;
			}
		}
		else if((realplayer+computerplayer) > 2) {
			putimage(241, 0, &message_greenplayer);
			putimage(10, 350, &sign);
			putimage(170, 50, &computerplayer_ing);
			propblue_draw(&blueprop, propblue);
		    chess_init(&dice,0,0);
			Sleep(3000);
			putimage(241, 0, &diceplay);
			dice.run = random1(&green1, &green2, &green3, &green4);
			computershowdice(dice.run);
			int dicecord = dice.run; int choose = 0;
			if (dicecord == 6) {
				if (green1.run != 0 && green2.run != 0 && green3.run != 0 && green4.run != 0) {
					while (1) {
						int i = 0;
						putimage(241, 0, &message_movechess);
						choose = smart_computerchoose(&green1, &green2, &green3, &green4, 6, &red1, &red2, &red3, &red4, &blue1, &blue2, &blue3, &blue4, &yellow1, &yellow2, &yellow3, &yellow4, allplayer1, &blueprop);						computershowchoose(choose);
						switch (choose) {
						case 1:
							if (green1.isfinish == false) {
								green1.run += 6;
								Sleep(2000);
								chessrundeal(&green1);
								move1(&green1); greenroad(&green1);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess2, &green2);
								chess_draw(greenchess3, &green3);
								chess_draw(greenchess4, &green4);
								greenchessback(&green1, &green2, &green3, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess1, &green1);
								i = 1;
							}
							break;
						case 2:
							if (green2.isfinish == false) {
								green2.run += 6;
								Sleep(2000);
								chessrundeal(&green2);
								move1(&green2); greenroad(&green2);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess1, &green1);
								chess_draw(greenchess3, &green3);
								chess_draw(greenchess4, &green4);
								greenchessback(&green2, &green1, &green3, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess2, &green2);
								i = 1;
							}
							break;
						case 3:
							if (green3.isfinish == false) {
								green3.run += 6;
								Sleep(2000);
								chessrundeal(&green3);
								move1(&green3); greenroad(&green3);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess2, &green2);
								chess_draw(greenchess1, &green1);
								chess_draw(greenchess4, &green4);
								greenchessback(&green3, &green2, &green1, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess3, &green3);
								i = 1;
							}
							break;
						case 4:
							if (green4.isfinish == false) {
								green4.run += 6;
								Sleep(2000);
								chessrundeal(&green4);
								move1(&green4); greenroad(&green4);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess2, &green2);
								chess_draw(greenchess3, &green3);
								chess_draw(greenchess1, &green1);
								greenchessback(&green4, &green2, &green3, &green1, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess4, &green4);
								i = 1;
							}
							break;
						}
						if (i == 1) {
							break;
						}
					}
				}
				else {
					//选择按钮出发
					Sleep(2000);
					while (1) {
						putimage(241, 0, &message_moveunchess);
						choose = computerrandom();
						computershowchoose(choose);
						int i = 0;
						switch (choose) {
						case 1:	if (green1.run == 0) {
							green1.whethercouldmove = true; green1.whethergo = true; i = 1;
						} break;
						case 2:	if (green2.run == 0) {
							green2.whethercouldmove = true; green2.whethergo = true; i = 1;
						}break;
						case 3:	if (green3.run == 0) {
							green3.whethercouldmove = true; green3.whethergo = true; i = 1;
						} break;
						case 4:	if (green4.run == 0) {
							green4.whethercouldmove = true; green4.whethergo = true; i = 1;
						} break;
						}
						if (i == 1) { break; }

					}
					putimage(241, 0, &nexts);

					switch (choose) {
					case 1:
						green1.run = random1(&green1, &green2, &green3, &green4);
						computershowdice(green1.run);
						Sleep(2000);
						chessrundeal(&green1);
						move1(&green1); greenroad(&green1);
						putimage(0, 0, &img_bk);
						chess_draw(greenchess2, &green2);
						chess_draw(greenchess3, &green3);
						chess_draw(greenchess4, &green4);
						greenchessback(&green1, &green2, &green3, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(greenchess1, &green1);
						break;
					case 2:
						green2.run = random1(&green1, &green2, &green3, &green4);
						computershowdice(green2.run);
						Sleep(2000);
						chessrundeal(&green2);
						move1(&green2); greenroad(&green2);
						putimage(0, 0, &img_bk);
						chess_draw(greenchess1, &green1);
						chess_draw(greenchess3, &green3);
						chess_draw(greenchess4, &green4);
						greenchessback(&green2, &green1, &green3, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(greenchess2, &green2);
						break;
					case 3:
						green3.run = random1(&green1, &green2, &green3, &green4);
						computershowdice(green3.run);
						Sleep(2000);
						chessrundeal(&green3);
						move1(&green3); greenroad(&green3);
						putimage(0, 0, &img_bk);
						chess_draw(greenchess2, &green2);
						chess_draw(greenchess1, &green1);
						chess_draw(greenchess4, &green4);
						greenchessback(&green3, &green2, &green1, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(greenchess3, &green3);
						break;
					case 4:
						green4.run = random1(&green1, &green2, &green3, &green4);
						computershowdice(green4.run);
						Sleep(2000);
						chessrundeal(&green4);
						move1(&green4); greenroad(&green4);
						putimage(0, 0, &img_bk);
						chess_draw(greenchess2, &green2);
						chess_draw(greenchess3, &green3);
						chess_draw(greenchess1, &green1);
						greenchessback(&green4, &green2, &green3, &green1, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
						propblue_draw(&blueprop, propblue);
						greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
						chess_draw(greenchess4, &green4);
						break;
					}
				}
			}
			else {
				if ((green1.whethergo == true && green1.isfinish == false) || (green2.whethergo == true && green2.isfinish == false) || (green3.whethergo == true && green3.isfinish == false) || (green4.whethergo == true && green4.isfinish == false)) {
					putimage(241, 0, &message_movechess);
					while (1) {
						int i = 0;
						choose = smart_computerchoose(&green1, &green2, &green3, &green4, dicecord, &red1, &red2, &red3, &red4, &blue1, &blue2, &blue3, &blue4, &yellow1, &yellow2, &yellow3, &yellow4, allplayer1, &blueprop);						computershowchoose(choose);
						switch (choose) {
						case 1:
							if (green1.isfinish == false) {
								green1.run += dicecord;
								Sleep(2000);
								chessrundeal(&green1);
								move1(&green1); greenroad(&green1);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess2, &green2);
								chess_draw(greenchess3, &green3);
								chess_draw(greenchess4, &green4);
								greenchessback(&green1, &green2, &green3, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess1, &green1);
								i = 1;
							}
							break;
						case 2:
							if (green2.isfinish == false) {
								green2.run += dicecord;
								Sleep(2000);
								chessrundeal(&green2);
								move1(&green2); greenroad(&green2);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess1, &green1);
								chess_draw(greenchess3, &green3);
								chess_draw(greenchess4, &green4);
								greenchessback(&green2, &green1, &green3, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess2, &green2);
								i = 1;
							}
							break;
						case 3:
							if (green3.isfinish == false) {
								green3.run += dicecord;
								Sleep(2000);
								chessrundeal(&green3);
								move1(&green3); greenroad(&green3);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess2, &green2);
								chess_draw(greenchess1, &green1);
								chess_draw(greenchess4, &green4);
								greenchessback(&green3, &green2, &green1, &green4, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess3, &green3);
								i = 1;
							}
							break;
						case 4:
							if (green4.isfinish == false) {
								green4.run += dicecord;
								Sleep(2000);
								chessrundeal(&green4);
								move1(&green4); greenroad(&green4);
								putimage(0, 0, &img_bk);
								chess_draw(greenchess2, &green2);
								chess_draw(greenchess3, &green3);
								chess_draw(greenchess1, &green1);
								greenchessback(&green4, &green2, &green3, &green1, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4, &blueprop);
								propblue_draw(&blueprop, propblue);
								greenotherdraw(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &yellow1, &yellow2, &yellow3, &yellow4);
								chess_draw(greenchess4, &green4);
								i = 1;
							}
							break;
						}
						if (i == 1) {
							break;
						}
					}
				}
				else {
					Sleep(2000);
					freshscreen(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
					propblue_draw(&blueprop, propblue);
				}
			}
			if (green1.isfinish == true && green2.isfinish == true && green3.isfinish == true && green4.isfinish == true) {
				putimage(0, 200, &greenwin);
				break;
			}
		}
		flushmessage();
		propsign(propblue, &blue1, &red1, &green1, &yellow1);
		propblue_random(&blueprop, j, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
		propblue_draw(&blueprop, propblue);

		//黄色玩家开玩
		if (realplayer > 3) {
			putimage(241, 0, &message_yellowplayer);
			putimage(10, 520, &sign);
			propblue_draw(&blueprop, propblue);
		    chess_init(&dice,0,0);
			Sleep(3000);
			putimage(241, 0, &diceplay);
			randomchess(&dice, &yellow1, &yellow2, &yellow3);
			int dicecord = dice.run; int choose = 0;
			if (dicecord == 6) {
				if (yellow1.run != 0 && yellow2.run != 0 && yellow3.run != 0 && yellow4.run != 0) {
					while (1) {
						int i = 0;
						putimage(241, 0, &message_movechess);
						choose = buttomchoose();
						switch (choose) {
						case 1:
							if (yellow1.isfinish == false) {
								yellow1.run += 6;
								Sleep(2000);
								chessrundeal(&yellow1);
								move1(&yellow1); yellowroad(&yellow1);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess2, &yellow2);
								chess_draw(yellowchess3, &yellow3);
								chess_draw(yellowchess4, &yellow4);
								yellowchessback(&yellow1,&yellow2,&yellow3,&yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4,&blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess1, &yellow1);
								i = 1;
							}
							break;
						case 2:
							if (yellow2.isfinish == false) {
								yellow2.run += 6;
								Sleep(2000);
								chessrundeal(&yellow2);
								move1(&yellow2); yellowroad(&yellow2);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess1, &yellow1);
								chess_draw(yellowchess3, &yellow3);
								chess_draw(yellowchess4, &yellow4);
								yellowchessback(&yellow2, &yellow1, &yellow3, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess2, &yellow2);
								i = 1;
							}
							break;
						case 3:
							if (yellow3.isfinish == false) {
								yellow3.run += 6;
								Sleep(2000);
								chessrundeal(&yellow3);
								move1(&yellow3); yellowroad(&yellow3);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess2, &yellow2);
								chess_draw(yellowchess1, &yellow1);
								chess_draw(yellowchess4, &yellow4);
								yellowchessback(&yellow3, &yellow2, &yellow1, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess3, &yellow3);
								i = 1;
							}
							break;
						case 4:
							if (yellow4.isfinish == false) {
								yellow4.run += 6;
								Sleep(2000);
								chessrundeal(&yellow4);
								move1(&yellow4); yellowroad(&yellow4);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess2, &yellow2);
								chess_draw(yellowchess3, &yellow3);
								chess_draw(yellowchess1, &yellow1);
								yellowchessback(&yellow4, &yellow2, &yellow3, &yellow1, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess4, &yellow4);
								i = 1;
							}
							break;
						}
						if (i == 1) {
							break;
						}
					}
				}
				else {
					//选择按钮出发
					while (1) {
						putimage(241, 0, &message_moveunchess);
						choose = buttomchoose();
						int i = 0;
						switch (choose) {
						case 1:	if (yellow1.run == 0) {
							yellow1.whethercouldmove = true; yellow1.whethergo = true; i = 1;
						} break;
						case 2:	if (yellow2.run == 0) {
							yellow2.whethercouldmove = true; yellow2.whethergo = true; i = 1;
						}break;
						case 3:	if (yellow3.run == 0) {
							yellow3.whethercouldmove = true; yellow3.whethergo = true; i = 1;
						} break;
						case 4:	if (yellow4.run == 0) {
							yellow4.whethercouldmove = true; yellow4.whethergo = true; i = 1;
						} break;
						}
						if (i == 1) { break; }

					}
					putimage(241, 0, &nexts);
					switch (choose) {
					case 1:
						randomchess(&yellow1, &yellow2, &yellow3, &yellow4);
						Sleep(2000);
						chessrundeal(&yellow1);
						move1(&yellow1); yellowroad(&yellow1);
						putimage(0, 0, &img_bk);
						chess_draw(yellowchess2, &yellow2);
						chess_draw(yellowchess3, &yellow3);
						chess_draw(yellowchess4, &yellow4);
						yellowchessback(&yellow1, &yellow2, &yellow3, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
						propblue_draw(&blueprop, propblue);
						yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
						chess_draw(yellowchess1, &yellow1);
						break;
					case 2:
						randomchess(&yellow2, &yellow1, &yellow3, &yellow4);
						Sleep(2000);
						chessrundeal(&yellow2);
						move1(&yellow2); yellowroad(&yellow2);
						putimage(0, 0, &img_bk);
						chess_draw(yellowchess1, &yellow1);
						chess_draw(yellowchess3, &yellow3);
						chess_draw(yellowchess4, &yellow4);
						yellowchessback(&yellow2, &yellow1, &yellow3, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
						propblue_draw(&blueprop, propblue);
						yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
						chess_draw(yellowchess2, &yellow2);
						break;
					case 3:
						randomchess(&yellow3, &yellow2, &yellow1, &yellow4);
						Sleep(2000);
						chessrundeal(&yellow3);
						move1(&yellow3); yellowroad(&yellow3);
						putimage(0, 0, &img_bk);
						chess_draw(yellowchess2, &yellow2);
						chess_draw(yellowchess1, &yellow1);
						chess_draw(yellowchess4, &yellow4);
						yellowchessback(&yellow3, &yellow2, &yellow1, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
						propblue_draw(&blueprop, propblue);
						yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
						chess_draw(yellowchess3, &yellow3);
						break;
					case 4:
						randomchess(&yellow4, &yellow2, &yellow3, &yellow1);
						Sleep(2000);
						chessrundeal(&yellow4);
						move1(&yellow4); yellowroad(&yellow4);
						putimage(0, 0, &img_bk);
						chess_draw(yellowchess2, &yellow2);
						chess_draw(yellowchess3, &yellow3);
						chess_draw(yellowchess1, &yellow1);
						yellowchessback(&yellow4, &yellow2, &yellow3, &yellow1, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
						propblue_draw(&blueprop, propblue);
						yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
						chess_draw(yellowchess4, &yellow4);
						break;
					}
				}
			}
			else {
				if ((green1.whethergo == true && green1.isfinish == false) || (green2.whethergo == true && green2.isfinish == false) || (green3.whethergo == true && green3.isfinish == false) || (green4.whethergo == true && green4.isfinish == false)) {
					putimage(241, 0, &message_movechess);
					while (1) {
						int i = 0;
						choose = buttomchoose();
						switch (choose) {
						case 1:
							if (yellow1.isfinish == false) {
								yellow1.run += dicecord;
								Sleep(2000);
								chessrundeal(&yellow1);
								move1(&yellow1); yellowroad(&yellow1);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess2, &yellow2);
								chess_draw(yellowchess3, &yellow3);
								chess_draw(yellowchess4, &yellow4);
								yellowchessback(&yellow1, &yellow2, &yellow3, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess1, &yellow1);
								i = 1;
							}
							break;
						case 2:
							if (yellow2.isfinish == false) {
								yellow2.run += dicecord;
								Sleep(2000);
								chessrundeal(&yellow2);
								move1(&yellow2); yellowroad(&yellow2);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess1, &yellow1);
								chess_draw(yellowchess3, &yellow3);
								chess_draw(yellowchess4, &yellow4);
								yellowchessback(&yellow2, &yellow1, &yellow3, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess2, &yellow2);
								i = 1;
							}
							break;
						case 3:
							if (yellow3.isfinish == false) {
								yellow3.run += dicecord;
								Sleep(2000);
								chessrundeal(&yellow3);
								move1(&yellow3); yellowroad(&yellow3);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess2, &yellow2);
								chess_draw(yellowchess1, &yellow1);
								chess_draw(yellowchess4, &yellow4);
								yellowchessback(&yellow3, &yellow2, &yellow1, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess3, &yellow3);
								i = 1;
							}
							break;
						case 4:
							if (yellow4.isfinish == false) {
								yellow4.run += dicecord;
								Sleep(2000);
								chessrundeal(&yellow4);
								move1(&yellow4); yellowroad(&yellow4);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess2, &yellow2);
								chess_draw(yellowchess3, &yellow3);
								chess_draw(yellowchess1, &yellow1);
								yellowchessback(&yellow4, &yellow2, &yellow3, &yellow1, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess4, &yellow4);
								i = 1;
							}
							break;
						}
						if (i == 1) {
							break;
						}
					}
				}
				else {
					Sleep(2000);
					freshscreen(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
					propblue_draw(&blueprop, propblue);
				}
			}
			if (yellow1.isfinish == true && yellow2.isfinish == true && yellow3.isfinish == true && yellow4.isfinish == true) {
				putimage(0, 200, &yellowwin);
				break;
			}
		}
		else if ((realplayer + computerplayer) > 3) {
			putimage(241, 0, &message_yellowplayer);
			putimage(10, 520, &sign);
			putimage(170, 50, &computerplayer_ing);
			propblue_draw(&blueprop, propblue);
		    chess_init(&dice,0,0);
			Sleep(3000);
			putimage(241, 0, &diceplay);
			dice.run = random1(&yellow1, &yellow2, &yellow3, &yellow4);
			computershowdice(dice.run);
			int dicecord = dice.run; int choose = 0;
			if (dicecord == 6) {
				if (yellow1.run != 0 && yellow2.run != 0 && yellow3.run != 0 && yellow4.run != 0) {
					while (1) {
						int i = 0;
						putimage(241, 0, &message_movechess);
						choose = smart_computerchoose(&yellow1, &yellow2, &yellow3, &yellow4, 6, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &blue1, &blue2, &blue3, &blue4, allplayer1, &blueprop);						computershowchoose(choose);
						switch (choose) {
						case 1:
							if (yellow1.isfinish == false) {
								yellow1.run += 6;
								Sleep(2000);
								chessrundeal(&yellow1);
								move1(&yellow1); yellowroad(&yellow1);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess2, &yellow2);
								chess_draw(yellowchess3, &yellow3);
								chess_draw(yellowchess4, &yellow4);
								yellowchessback(&yellow1, &yellow2, &yellow3, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess1, &yellow1);
								i = 1;
							}
							break;
						case 2:
							if (yellow2.isfinish == false) {
								yellow2.run += 6;
								Sleep(2000);
								chessrundeal(&yellow2);
								move1(&yellow2); yellowroad(&yellow2);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess1, &yellow1);
								chess_draw(yellowchess3, &yellow3);
								chess_draw(yellowchess4, &yellow4);
								yellowchessback(&yellow2, &yellow1, &yellow3, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess2, &yellow2);
								i = 1;
							}
							break;
						case 3:
							if (yellow3.isfinish == false) {
								yellow3.run += 6;
								Sleep(2000);
								chessrundeal(&yellow3);
								move1(&yellow3); yellowroad(&yellow3);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess2, &yellow2);
								chess_draw(yellowchess1, &yellow1);
								chess_draw(yellowchess4, &yellow4);
								yellowchessback(&yellow3, &yellow2, &yellow1, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess3, &yellow3);
								i = 1;
							}
							break;
						case 4:
							if (yellow4.isfinish == false) {
								yellow4.run += 6;
								Sleep(2000);
								chessrundeal(&yellow4);
								move1(&yellow4); yellowroad(&yellow4);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess2, &yellow2);
								chess_draw(yellowchess3, &yellow3);
								chess_draw(yellowchess1, &yellow1);
								yellowchessback(&yellow4, &yellow2, &yellow3, &yellow1, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess4, &yellow4);
								i = 1;
							}
							break;
						}
						if (i == 1) {
							break;
						}
					}
				}
				else {
					//选择按钮出发
					Sleep(2000);
					while (1) {
						putimage(241, 0, &message_moveunchess);
						choose = computerrandom();
						computershowchoose(choose);
						int i = 0;
						switch (choose) {
						case 1:	if (yellow1.run == 0) {
							yellow1.whethercouldmove = true; yellow1.whethergo = true; i = 1;
						} break;
						case 2:	if (yellow2.run == 0) {
							yellow2.whethercouldmove = true; yellow2.whethergo = true; i = 1;
						}break;
						case 3:	if (yellow3.run == 0) {
							yellow3.whethercouldmove = true; yellow3.whethergo = true; i = 1;
						} break;
						case 4:	if (yellow4.run == 0) {
							yellow4.whethercouldmove = true; yellow4.whethergo = true; i = 1;
						} break;
						}
						if (i == 1) { break; }

					}
					putimage(241, 0, &nexts);
					switch (choose) {
					case 1:
						yellow1.run = random1(&yellow1,&yellow2,&yellow3,&yellow4);
						computershowdice(yellow1.run);
						Sleep(2000);
						chessrundeal(&yellow1);
						move1(&yellow1); yellowroad(&yellow1);
						putimage(0, 0, &img_bk);
						chess_draw(yellowchess2, &yellow2);
						chess_draw(yellowchess3, &yellow3);
						chess_draw(yellowchess4, &yellow4);
						yellowchessback(&yellow1, &yellow2, &yellow3, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
						propblue_draw(&blueprop, propblue);
						yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
						chess_draw(yellowchess1, &yellow1);
						break;
					case 2:
						yellow2.run = random1(&yellow1, &yellow2, &yellow3, &yellow4);
						computershowdice(yellow2.run);
						Sleep(2000);
						chessrundeal(&yellow2);
						move1(&yellow2); yellowroad(&yellow2);
						putimage(0, 0, &img_bk);
						chess_draw(yellowchess1, &yellow1);
						chess_draw(yellowchess3, &yellow3);
						chess_draw(yellowchess4, &yellow4);
						yellowchessback(&yellow2, &yellow1, &yellow3, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
						propblue_draw(&blueprop, propblue);
						yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
						chess_draw(yellowchess2, &yellow2);
						break;
					case 3:
						yellow3.run = random1(&yellow1, &yellow2, &yellow3, &yellow4);
						computershowdice(yellow3.run);
						Sleep(2000);
						chessrundeal(&yellow3);
						move1(&yellow3); yellowroad(&yellow3);
						putimage(0, 0, &img_bk);
						chess_draw(yellowchess2, &yellow2);
						chess_draw(yellowchess1, &yellow1);
						chess_draw(yellowchess4, &yellow4);
						yellowchessback(&yellow3, &yellow2, &yellow1, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
						propblue_draw(&blueprop, propblue);
						yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
						chess_draw(yellowchess3, &yellow3);
						break;
					case 4:
						yellow4.run = random1(&yellow1, &yellow2, &yellow3, &yellow4);
						computershowdice(yellow4.run);
						Sleep(2000);
						chessrundeal(&yellow4);
						move1(&yellow4); yellowroad(&yellow4);
						putimage(0, 0, &img_bk);
						chess_draw(yellowchess2, &yellow2);
						chess_draw(yellowchess3, &yellow3);
						chess_draw(yellowchess1, &yellow1);
						yellowchessback(&yellow4, &yellow2, &yellow3, &yellow1, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
						propblue_draw(&blueprop, propblue);
						yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
						chess_draw(yellowchess4, &yellow4);
						break;
					}
				}
			}
			else {
				if ((yellow1.whethergo == true && yellow1.isfinish == false) || (yellow2.whethergo == true && yellow2.isfinish == false) || (yellow3.whethergo == true && yellow3.isfinish == false) || (yellow4.whethergo == true && yellow4.isfinish == false)) {
					putimage(241, 0, &message_movechess);
					while (1) {
						int i = 0;
						choose = smart_computerchoose(&yellow1, &yellow2, &yellow3, &yellow4, dicecord, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &blue1, &blue2, &blue3, &blue4, allplayer1, &blueprop);						computershowchoose(choose);
						switch (choose) {
						case 1:
							if (yellow1.isfinish == false) {
								yellow1.run += dicecord;
								Sleep(2000);
								chessrundeal(&yellow1);
								move1(&yellow1); yellowroad(&yellow1);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess2, &yellow2);
								chess_draw(yellowchess3, &yellow3);
								chess_draw(yellowchess4, &yellow4);
								yellowchessback(&yellow1, &yellow2, &yellow3, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess1, &yellow1);
								i = 1;
							}
							break;
						case 2:
							if (yellow2.isfinish == false) {
								yellow2.run += dicecord;
								Sleep(2000);
								chessrundeal(&yellow2);
								move1(&yellow2); yellowroad(&yellow2);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess1, &yellow1);
								chess_draw(yellowchess3, &yellow3);
								chess_draw(yellowchess4, &yellow4);
								yellowchessback(&yellow2, &yellow1, &yellow3, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess2, &yellow2);
								i = 1;
							}
							break;
						case 3:
							if (yellow3.isfinish == false) {
								yellow3.run += dicecord;
								Sleep(2000);
								chessrundeal(&yellow3);
								move1(&yellow3); yellowroad(&yellow3);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess2, &yellow2);
								chess_draw(yellowchess1, &yellow1);
								chess_draw(yellowchess4, &yellow4);
								yellowchessback(&yellow3, &yellow2, &yellow1, &yellow4, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess3, &yellow3);
								i = 1;
							}
							break;
						case 4:
							if (yellow4.isfinish == false) {
								yellow4.run += dicecord;
								Sleep(2000);
								chessrundeal(&yellow4);
								move1(&yellow4); yellowroad(&yellow4);
								putimage(0, 0, &img_bk);
								chess_draw(yellowchess2, &yellow2);
								chess_draw(yellowchess3, &yellow3);
								chess_draw(yellowchess1, &yellow1);
								yellowchessback(&yellow4, &yellow2, &yellow3, &yellow1, &blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4, &blueprop);
								propblue_draw(&blueprop, propblue);
								yellowotherdraw(&blue1, &blue2, &blue3, &blue4, &green1, &green2, &green3, &green4, &red1, &red2, &red3, &red4);
								chess_draw(yellowchess4, &yellow4);
								i = 1;
							}
							break;
						}
						if (i == 1) {
							break;
						}
					}
				}
				else {
					Sleep(2000);
					freshscreen(&blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
					propblue_draw(&blueprop, propblue);
				}
			}
			if (yellow1.isfinish == true && yellow2.isfinish == true && yellow3.isfinish == true && yellow4.isfinish == true) {
				putimage(0, 200, &yellowwin);
				break;
			}
		}
		flushmessage();
		propsign(propblue, &blue1, &red1, &green1, &yellow1);
		propblue_random(&blueprop, j, &blue1, &blue2, &blue3, &blue4, &red1, &red2, &red3, &red4, &green1, &green2, &green3, &green4, &yellow1, &yellow2, &yellow3, &yellow4);
		propblue_draw(&blueprop, propblue);

		j++;
	}
	_getch();
}