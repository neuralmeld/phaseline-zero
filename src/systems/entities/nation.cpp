#include <iostream>
#include "nation.h"

void Nation::export_data() {
    std::cout << "Exporting data to file: " << this->m_nation_name << "\n"; 
}