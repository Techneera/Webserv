#pragma once

#include <iostream>
#include <fstream>
#include <vector>
#include <map>

namespace   utl
{
    // @brief:  Error number codes for throwing errors
    enum    e_errors
    {
        // Configuration File Module
        err_FileOpening,
        err_BadConfig,
        err_BadDirective,
        err_BadDirectiveSimple,
        err_BadDirectiveBlock,
        err_BigConfig,

        // Server Module
        err_BadPort,
        err_BadPortRange,
        err_BadIp,
        err_BadClientMaxBodySize,
        err_BadErrorPages,
        err_BadErrorPagesDir,
        err_BadErrorPagesAmount,
        err_BadHttpBlock,
        err_BadLocation,
        err_BadLocationRoot,
        err_BadLocationIndex,
        err_BadLocationMethods,
        err_BadLocationAutoIndex,
        err_BadLocationUploadPath,
        err_BadCgi,
        err_MissingPort,
        err_MissingIp,
        err_MissingErrorPages,
        err_MissingClientMaxBodySize,
        err_MissingLocation,
        err_MissingRoot,
        err_MissingMethods,
        err_MissingAutoIndex,
        err_MissingIndex,
        err_MissingUploadPath,
    };

    // @brief:      typedefs that can probably be used in several
    //              different modules
    //
    // @details:    i - int; l - long; s - std::string; b - bool;
    //              E.g.: lbMap = std::map<enum, boolean>
    typedef std::vector<std::string>            sVector;
    typedef sVector::iterator                   sVecIt;
    typedef std::map<std::string, std::string>  ssMap;
    typedef std::map<long, std::string>         lsMap;
    typedef std::map<int, bool>                 ibMap;
    typedef std::multimap<int, bool>            isMMap;

    void        errorPrint(int &error);
    int         fileToString(const std::string &filePath, std::string &str);
    std::string to_string(size_t &size);
    bool        dirExists(const std::string &path);
    bool        programExists(const std::string &path);
};
