# Install script for directory: /home/codex/shared_projects/gwenview-ocr/gwenview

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

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/codex/shared_projects/gwenview-ocr/build-text-selection/lib/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/codex/shared_projects/gwenview-ocr/build-text-selection/app/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/codex/shared_projects/gwenview-ocr/build-text-selection/importer/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/codex/shared_projects/gwenview-ocr/build-text-selection/part/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/codex/shared_projects/gwenview-ocr/build-text-selection/tests/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/codex/shared_projects/gwenview-ocr/build-text-selection/icons/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/codex/shared_projects/gwenview-ocr/build-text-selection/images/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/codex/shared_projects/gwenview-ocr/build-text-selection/cursors/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/codex/shared_projects/gwenview-ocr/build-text-selection/color-schemes/cmake_install.cmake")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  # Include the install script for the subdirectory.
  include("/home/codex/shared_projects/gwenview-ocr/build-text-selection/doc/cmake_install.cmake")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/qlogging-categories6" TYPE FILE FILES "/home/codex/shared_projects/gwenview-ocr/build-text-selection/gwenview.categories")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share" TYPE DIRECTORY FILES "/home/codex/shared_projects/gwenview-ocr/build-text-selection/locale")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/ca/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/ca/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/ca/docs/gwenview/index.docbook"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/ca/docs/gwenview/browse_mode.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/ca/docs/gwenview/modified-bar.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/ca/docs/gwenview/start-page.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/ca/docs/gwenview/view_mode.png"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/de/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/de/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/de/docs/gwenview/index.docbook"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/de/docs/gwenview/browse_mode.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/de/docs/gwenview/fullscreen_mode.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/de/docs/gwenview/view_mode.png"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/es/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/es/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/es/docs/gwenview/index.docbook"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/fr/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/fr/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/fr/docs/gwenview/index.docbook"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/id/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/id/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/id/docs/gwenview/index.docbook"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/it/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/it/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/it/docs/gwenview/index.docbook"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/it/docs/gwenview/browse_mode.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/it/docs/gwenview/fullscreen-browse.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/it/docs/gwenview/fullscreen-view.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/it/docs/gwenview/importer-picking-root-folder.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/it/docs/gwenview/importer.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/it/docs/gwenview/modified-bar.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/it/docs/gwenview/start-page.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/it/docs/gwenview/view_mode.png"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/nl/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/nl/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/nl/docs/gwenview/index.docbook"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/pt/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/pt/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/pt/docs/gwenview/index.docbook"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/pt_BR/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/pt_BR/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/pt_BR/docs/gwenview/index.docbook"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/ru/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/ru/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/ru/docs/gwenview/index.docbook"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/sl/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/sl/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/sl/docs/gwenview/index.docbook"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/sr/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/sr/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/sr/docs/gwenview/index.docbook"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/sr@latin/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/sr@latin/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/sr@latin/docs/gwenview/index.docbook"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/sv/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/sv/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/sv/docs/gwenview/index.docbook"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/tr/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/tr/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/tr/docs/gwenview/index.docbook"
    )
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/doc/HTML/uk/gwenview" TYPE FILE FILES
    "/home/codex/shared_projects/gwenview-ocr/build-text-selection/po/uk/docs/gwenview/index.cache.bz2"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/uk/docs/gwenview/index.docbook"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/uk/docs/gwenview/browse_mode.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/uk/docs/gwenview/fullscreen-browse.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/uk/docs/gwenview/fullscreen-view.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/uk/docs/gwenview/importer-picking-root-folder.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/uk/docs/gwenview/importer.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/uk/docs/gwenview/modified-bar.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/uk/docs/gwenview/start-page.png"
    "/home/codex/shared_projects/gwenview-ocr/gwenview/po/uk/docs/gwenview/view_mode.png"
    )
endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
if(CMAKE_INSTALL_LOCAL_ONLY)
  file(WRITE "/home/codex/shared_projects/gwenview-ocr/build-text-selection/install_local_manifest.txt"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
endif()
if(CMAKE_INSTALL_COMPONENT)
  if(CMAKE_INSTALL_COMPONENT MATCHES "^[a-zA-Z0-9_.+-]+$")
    set(CMAKE_INSTALL_MANIFEST "install_manifest_${CMAKE_INSTALL_COMPONENT}.txt")
  else()
    string(MD5 CMAKE_INST_COMP_HASH "${CMAKE_INSTALL_COMPONENT}")
    set(CMAKE_INSTALL_MANIFEST "install_manifest_${CMAKE_INST_COMP_HASH}.txt")
    unset(CMAKE_INST_COMP_HASH)
  endif()
else()
  set(CMAKE_INSTALL_MANIFEST "install_manifest.txt")
endif()

if(NOT CMAKE_INSTALL_LOCAL_ONLY)
  file(WRITE "/home/codex/shared_projects/gwenview-ocr/build-text-selection/${CMAKE_INSTALL_MANIFEST}"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
endif()
