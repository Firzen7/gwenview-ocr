# CMake generated Testfile for 
# Source directory: /home/codex/shared_projects/gwenview-ocr/gwenview
# Build directory: /home/codex/shared_projects/gwenview-ocr/build-text-selection
# 
# This file includes the relevant testing commands required for 
# testing this directory and lists subdirectories to be tested as well.
add_test(appstreamtest "/usr/bin/cmake" "-DAPPSTREAMCLI=/usr/bin/appstreamcli" "-DINSTALL_FILES=/home/codex/shared_projects/gwenview-ocr/build-text-selection/install_manifest.txt" "-P" "/usr/share/ECM/kde-modules/appstreamtest.cmake")
set_tests_properties(appstreamtest PROPERTIES  _BACKTRACE_TRIPLES "/usr/share/ECM/kde-modules/KDECMakeSettings.cmake;168;add_test;/usr/share/ECM/kde-modules/KDECMakeSettings.cmake;187;appstreamtest;/usr/share/ECM/kde-modules/KDECMakeSettings.cmake;0;;/home/codex/shared_projects/gwenview-ocr/gwenview/CMakeLists.txt;26;include;/home/codex/shared_projects/gwenview-ocr/gwenview/CMakeLists.txt;0;")
subdirs("lib")
subdirs("app")
subdirs("importer")
subdirs("part")
subdirs("tests")
subdirs("icons")
subdirs("images")
subdirs("cursors")
subdirs("color-schemes")
subdirs("doc")
