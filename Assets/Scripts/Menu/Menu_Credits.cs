using UnityEngine;
using System.Collections;
using UnityEngine.SceneManagement;

public class Menu_Credits : MonoBehaviour {

    //float buttonW = Screen.width / 3;
    //float buttonH = Screen.height / 7;

    //public Texture texture;

    //public GUISkin guiSkin;

    public Transform loading;

    public Transform mainMenuButton;

    // Use this for initialization
	void Start () {
        loading.gameObject.SetActive(false);
	}
	
	// Update is called once per frame
	void Update () {
	
	}

    //void OnGUI ()
    //{
    //    //GUI.Box(new Rect(10,10,Screen.width - 20, Screen.height - 20), " ");

    //    GUI.Label(new Rect((Screen.width - buttonW) / 2, buttonH + 10, buttonW, buttonH), texture, guiSkin.label);

    //    GUI.Label(new Rect((Screen.width - buttonW) / 2, 2*buttonH + 10, buttonW, buttonH), "Henry Moss - Designer, Lead Developer", guiSkin.label);
    //    GUI.Label(new Rect((Screen.width - buttonW) / 2, 3*buttonH + 10, buttonW, buttonH), "Bryan Feywilde - Lead Artist", guiSkin.label);
    //    GUI.Label(new Rect((Screen.width - buttonW) / 2, 4*buttonH + 10, buttonW, buttonH), "Angtigone Feywilde - Artist", guiSkin.label);

    //    if (GUI.Button(new Rect((Screen.width - buttonW)/2,Screen.height - (buttonH + 10),buttonW,buttonH), "Back", guiSkin.button))
    //    {
    //        SceneManager.LoadScene(0);
    //    }
    //}

    public void MainMenu()
    {
        mainMenuButton.gameObject.SetActive(false);
        loading.gameObject.SetActive(true);
        SceneManager.LoadScene(0);
    }
}
