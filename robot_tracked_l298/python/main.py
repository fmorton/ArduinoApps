import os
import time

os.environ["APP_SOCKET"] = "unix:///var/run/arduino-router.sock"

from arduino.app_utils import App
from arduino.app_utils import Bridge
from arduino.router_bridge import RpcError

<<<<<<< HEAD

def loop():
    try:
        xbox_controller_state = bridge.call("xbox_controller_state", {}, timeout=3)

        print("state", xbox_controller_state)
=======
current_speeds = [0, 0]

def loop():
    global current_speeds

    try:
        xbox_controller_state = bridge.call("xbox_controller_state", {}, timeout=3)
        #print("state", xbox_controller_state)

        speeds = xbox_controller_state["track_speeds"]

        if speeds != current_speeds:
            print("DEBUG: NEW SPEED", speeds)
            current_speeds = speeds
>>>>>>> refs/remotes/origin/main
    except RpcError as rpc_err:
        print(
            f"[Main Loop] Router rejected execution. Code {rpc_err.code}: {rpc_err.message}"
        )
    except TimeoutError:
        print("[Main Loop] Network processing timed out waiting for server process.")
    except Exception as e:
        print(f"[Main Loop] RPC Call failed: {e}")

    time.sleep(0.05)


bridge = Bridge()

App.run(user_loop=loop)
