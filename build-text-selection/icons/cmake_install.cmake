# Install script for directory: /home/codex/shared_projects/gwenview-ocr/gwenview/icons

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
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/icons/hicolor/128x128/actions" TYPE FILE RENAME "document-share.png" FILES "/home/codex/shared_projects/gwenview-ocr/gwenview/icons/128-actions-document-share.png")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/icons/hicolor/128x128/apps" TYPE FILE RENAME "gwenview.png" FILES "/home/codex/shared_projects/gwenview-ocr/gwenview/icons/128-apps-gwenview.png")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/icons/hicolor/16x16/actions" TYPE FILE RENAME "document-share.png" FILES "/home/codex/shared_projects/gwenview-ocr/gwenview/icons/16-actions-document-share.png")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/icons/hicolor/16x16/apps" TYPE FILE RENAME "gwenview.png" FILES "/home/codex/shared_projects/gwenview-ocr/gwenview/icons/16-apps-gwenview.png")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/icons/hicolor/22x22/actions" TYPE FILE RENAME "document-share.png" FILES "/home/codex/shared_projects/gwenview-ocr/gwenview/icons/22-actions-document-share.png")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/icons/hicolor/22x22/apps" TYPE FILE RENAME "gwenview.png" FILES "/home/codex/shared_projects/gwenview-ocr/gwenview/icons/22-apps-gwenview.png")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/icons/hicolor/32x32/actions" TYPE FILE RENAME "document-share.png" FILES "/home/codex/shared_projects/gwenview-ocr/gwenview/icons/32-actions-document-share.png")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/icons/hicolor/32x32/apps" TYPE FILE RENAME "gwenview.png" FILES "/home/codex/shared_projects/gwenview-ocr/gwenview/icons/32-apps-gwenview.png")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/icons/hicolor/48x48/actions" TYPE FILE RENAME "document-share.png" FILES "/home/codex/shared_projects/gwenview-ocr/gwenview/icons/48-actions-document-share.png")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/icons/hicolor/48x48/apps" TYPE FILE RENAME "gwenview.png" FILES "/home/codex/shared_projects/gwenview-ocr/gwenview/icons/48-apps-gwenview.png")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/icons/hicolor/64x64/actions" TYPE FILE RENAME "document-share.png" FILES "/home/codex/shared_projects/gwenview-ocr/gwenview/icons/64-actions-document-share.png")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  file(INSTALL DESTINATION "${CMAKE_INSTALL_PREFIX}/share/icons/hicolor/64x64/apps" TYPE FILE RENAME "gwenview.png" FILES "/home/codex/shared_projects/gwenview-ocr/gwenview/icons/64-apps-gwenview.png")
endif()

if(CMAKE_INSTALL_COMPONENT STREQUAL "gwenview" OR NOT CMAKE_INSTALL_COMPONENT)
  
    set(DESTDIR_VALUE "$ENV{DESTDIR}")
    if (NOT DESTDIR_VALUE)
        execute_process(COMMAND "/usr/bin/cmake" -E touch "/home/codex/shared_projects/gwenview-ocr/install-text-selection/share/icons/hicolor")
        set(HAVE_GTK_UPDATE_ICON_CACHE_EXEC /usr/bin/gtk-update-icon-cache)
        if (HAVE_GTK_UPDATE_ICON_CACHE_EXEC)
            execute_process(COMMAND /usr/bin/gtk-update-icon-cache -q -t -i . WORKING_DIRECTORY "/home/codex/shared_projects/gwenview-ocr/install-text-selection/share/icons/hicolor")
        endif ()
    endif (NOT DESTDIR_VALUE)
    
endif()

string(REPLACE ";" "\n" CMAKE_INSTALL_MANIFEST_CONTENT
       "${CMAKE_INSTALL_MANIFEST_FILES}")
if(CMAKE_INSTALL_LOCAL_ONLY)
  file(WRITE "/home/codex/shared_projects/gwenview-ocr/build-text-selection/icons/install_local_manifest.txt"
     "${CMAKE_INSTALL_MANIFEST_CONTENT}")
endif()
