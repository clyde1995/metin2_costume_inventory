#include <version.h>

void WriteVersion(std::ostream& out) {
    out << "Metin2 Game Server version " << __COMMIT_TAG__ << " "
        << "(rev. " << __REVISION__ << ", date: " << __COMMIT_DATE__ << ")"
        << std::endl;

    out << "OS: " <<  __OS_NAME__ << ", "
        << "target arch: " <<  __CPU_TARGET__ << ", "
        << "compiler: " << __COMPILER__
        << std::endl;

    out << std::endl;
}

