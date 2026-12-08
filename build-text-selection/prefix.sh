export PATH=/home/codex/shared_projects/gwenview-ocr/install-text-selection/bin:$PATH

# LD_LIBRARY_PATH only needed if you are building without rpath
# export LD_LIBRARY_PATH=/home/codex/shared_projects/gwenview-ocr/install-text-selection/lib/x86_64-linux-gnu:$LD_LIBRARY_PATH

export XDG_DATA_DIRS=/home/codex/shared_projects/gwenview-ocr/install-text-selection/share:${XDG_DATA_DIRS:-/usr/local/share:/usr/share}
export XDG_CONFIG_DIRS=/home/codex/shared_projects/gwenview-ocr/install-text-selection/etc/xdg:${XDG_CONFIG_DIRS:-/etc/xdg}

export QT_PLUGIN_PATH=/home/codex/shared_projects/gwenview-ocr/install-text-selection/lib/x86_64-linux-gnu/plugins:$QT_PLUGIN_PATH
export QML2_IMPORT_PATH=/home/codex/shared_projects/gwenview-ocr/install-text-selection/lib/x86_64-linux-gnu/qml:$QML2_IMPORT_PATH

export QT_QUICK_CONTROLS_STYLE_PATH=/home/codex/shared_projects/gwenview-ocr/install-text-selection/lib/x86_64-linux-gnu/qml/QtQuick/Controls.2/:$QT_QUICK_CONTROLS_STYLE_PATH

export MANPATH=/home/codex/shared_projects/gwenview-ocr/install-text-selection/share/man:${MANPATH:-/usr/local/share/man:/usr/share/man}

export SASL_PATH=/home/codex/shared_projects/gwenview-ocr/install-text-selection/lib/x86_64-linux-gnu/sasl2:${SASL_PATH:-/usr/lib/x86_64-linux-gnu/sasl2}
