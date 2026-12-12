#include <QtWidgets>
#include <sstream>
#include <string>
int unknown(std::istream& s){std::string line;int n=0;while(std::getline(s,line))if(!line.empty()&&(line[0]=='x'||line[0]=='z'))++n;return n;}
int main(int argc,char**argv){if(argc>1&&std::string(argv[1])=="--test"){std::istringstream s("#0\nx!\nz!\n1!\n");return unknown(s)!=2;}QApplication app(argc,argv);QWidget w;QVBoxLayout layout(&w);QPlainTextEdit input;QLabel result;QPushButton scan("Scan scalar VCD for unknown states");layout.addWidget(&input);layout.addWidget(&scan);layout.addWidget(&result);QObject::connect(&scan,&QPushButton::clicked,[&]{std::istringstream s(input.toPlainText().toStdString());result.setText(QString("Unknown transitions: %1").arg(unknown(s)));});w.resize(700,400);w.show();return app.exec();}