FROM gcc:14.2.0

ARG USERNAME
ARG GITLAB_API_TOKEN

RUN useradd -m $USERNAME

# RUN curl -s -L https://nvidia.github.io/nvidia-docker/gpgkey > /etc/apt/keyrings/nvidia-docker.key && \
#     curl -s -L https://nvidia.github.io/nvidia-docker/debian11/nvidia-docker.list > /etc/apt/sources.list.d/nvidia-docker.list && \
#     sed -i -e "s/^deb/deb \[signed-by=\/etc\/apt\/keyrings\/nvidia-docker.key\]/g" /etc/apt/sources.list.d/nvidia-docker.list

RUN apt update && \
    apt install -y \
    clang-format \
    cmake \
    curl \
    ninja-build \
    libibus-1.0-dev \
    clang-19 \
    lldb-19 \
    mono-complete \
    tar \
    unzip \
    zip \
    python3-jinja2 \
    # build-essential git make \
    # mesa-utils \
    # lshw \
    libxext6 \
    libvulkan1 \
    libvulkan-dev \
    vulkan-tools \
    # pciutils \
    # libxi-dev \

    libibus-1.0-dev \
    autoconf automake libtool pkg-config \
    x11proto-core-dev

# libxrandr-dev

# pkg-config gnome-desktop-testing libasound2-dev libpulse-dev \
# libaudio-dev libjack-dev libsndio-dev libx11-dev libxext-dev \
# libxrandr-dev libxcursor-dev libxfixes-dev libxi-dev libxss-dev \
# libxkbcommon-dev libdrm-dev libgbm-dev libgl1-mesa-dev libgles2-mesa-dev \
# libegl1-mesa-dev libdbus-1-dev libibus-1.0-dev libudev-dev fcitx-libs-dev

# RUN cp /usr/local/lib64/libstdc++.so.6.0.33 /usr/lib/x86_64-linux-gnu/libstdc++.so.6 && \
#     ln -sf /usr/lib/x86_64-linux-gnu/libstdc++.so.6.0.32 /usr/lib/x86_64-linux-gnu/libstdc++.so.6

# vcpkg
USER $USERNAME
WORKDIR /home/$USERNAME
RUN git clone https://github.com/microsoft/vcpkg.git && \
    cd vcpkg && \
    ./bootstrap-vcpkg.sh && \
    ./vcpkg fetch nuget

WORKDIR /home/$USERNAME/vcpkg/downloads/tools/nuget-6.10.0-linux
RUN mono nuget.exe source Add -Name gitlab-nuget -Source "https://gitlab.com/api/v4/projects/66227250/packages/nuget/index.json" && \
    mono nuget.exe setapikey ${GITLAB_API_TOKEN} -Source gitlab-nuget
