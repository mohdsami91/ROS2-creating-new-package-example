# Turtle Shapes Package

This ROS 2 package (`turtle_shapes`) allows you to draw a **pentagon** in turtlesim using a custom C++ node.

---

## 📦 Create a New Package
```bash
cd ~/ros2_ws/src
ros2 pkg create --build-type ament_cmake turtle_shapes --dependencies rclcpp geometry_msgs turtlesim
```

Move the `pentagon.cpp` file inside `turtle_shapes/src/` and replace the generated `CMakeLists.txt` and `package.xml` with the ones provided in this repo.

---

## 🔨 Build the Package
```bash
cd ~/ros2_ws
colcon build --packages-select turtle_shapes
```

---

## ⚡ Source the Workspace
```bash
source ~/ros2_ws/install/setup.bash
```

---

## ▶️ Run the Node
First, launch turtlesim:
```bash
ros2 run turtlesim turtlesim_node
```

Then run the pentagon node:
```bash
ros2 run turtle_shapes pentagon
```

---

## 🐞 Debug Checklist
If you face issues, check the following:
```bash
# Make sure workspace is sourced
echo $ROS_PACKAGE_PATH

# Check if package is built
ros2 pkg list | grep turtle_shapes

# Check if executable exists
ros2 run turtle_shapes pentagon --ros-args --help
```

---

✅ Now your turtle will draw a **small pentagon** inside turtlesim!
