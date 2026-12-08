# Install script for directory: /home/codex/shared_projects/gwenview-ocr/gwenview/doc

# Set the install prefix
if(NOT DEFINED CMAKE_INSTALL_PREFIX)
  set(CMAKE_INSTALL_PREFIX "/home/codex/shared_projects/gwenview-ocr/install-text-selection")
endif()
string(REGEX REPLACE "/$" "" CMAKE_INSTALL_PREFIX "${CMAKE_INSTALL_PREFIX}")

# Set the install configuration name.
if(NOT DEFINED CMAKE_INSTALL_CONFIG_NAME)
  if(BUILD_TYPE)
    string(REGEX REPLACE "^[^A-Za-z0-9_]+" ""
           CMAKE_INSTALL_CONFIG_NAME "${BUILD_TYPE}")
  else()
    set(CMAKE_INSTALL_CONFIG_NAME "Release")
  endif()
  message(STATUS "Install configuration: \"${CMAKE_INSTALL_CONFIG_NAME}\"")
endif()

# Set the component getting installed.
if(NOT CMAKE_INSTALL_COMPONENT)
  if(COMPONENT)
    message(STATUS "Install component: \"${COMPONENT}\"")
    set(CMAKE_INSTALL_COMPONENT "${COMPONENT}")
  else()
    set(CMAKE_INSTALL_COMPONENT)
  endif()
endif()

# Install shared libraries without execute permission?
if(NOT DEFINED CMAKE_INSTALL_SO_NO_EXE)
  set(CMAKE_INSTALL_SO_NO_EXE "1")
endif()

# Is this installation the result of a crosscompile?
if(NOT DEFINED CMAKE_CROSSCOMPILING)
  set(CMAKE_CROSSCOMPILING "FALSE")
endif()

# Set path to fallback-tool for dependency-resolution.
if(NOT DEFINED CMAKE_OBJDUMP)
  set(CMAKE_OBJDUMP "/usr/bin/objdump")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/en/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/doc//index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/doc/./index.docbook"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/doc/./browse_mode.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/doc/./fullscreen-browse.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/doc/./fullscreen-view.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/doc/./importer-picking-root-folder.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/doc/./importer.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/doc/./modified-bar.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/doc/./start-page.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/doc/./view_mode.png"
    )
endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
if(CMAKE_INSTALL_LOCAL_ONLY)
  file(WRITE "/home/codex/shared_projects/gwenview-ocr/build-text-selection/doc/install_local_manifest.txt"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
endif()
