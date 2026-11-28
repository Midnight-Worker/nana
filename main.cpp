#include <nana/gui.hpp>
#include <nana/gui/widgets/button.hpp>
#include <iostream>

using namespace nana;

int main() {
    form window;
    window.caption("Nana");

    button btn(window, rectangle(20, 20, 150, 40));
    btn.caption("Klick mich");

    btn.events().click([]() {
        std::cout << "Hallo Welt\n";
    });

    window.show();
    exec();
}

