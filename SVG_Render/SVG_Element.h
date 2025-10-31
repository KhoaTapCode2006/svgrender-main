#include<iostream>
#include <gdiplus.h>

using namespace std;
using namespace Gdiplus;

class SVG_Element {
    private:
        string id;
        float opacity;
        string fill;
    public:
        SVG_Element() {
            cout << "SVG_Element created." << endl;
        }
        
        void render() {
            cout << "Rendering SVG Element." << endl;
        }


};