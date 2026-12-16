using UnityEngine;
using System.Collections;
using UnityEngine.SceneManagement;
using UnityEngine.UI;

public class MainMenu : MonoBehaviour {

    string key = "highscore";
    string ironKey = "ironHighscore";
    public int highscore;
    public int ironHighscore;

    //int selGridInt = 4;
    public string[] selStrings;

    //public GUISkin scoreSkin;
    //public GUISkin menuSkin;

    public bool GUIOn;

    public Transform scoreBox;
    public Transform ironScoreBox;

    public Transform loading_main;
    public Transform loading_ironMan;

    public Transform mainButton;
    public Transform ironManButton;
    public Transform howToButton;
    public Transform creditButton;
    public Transform quitButton;

    // Use this for initialization
    void Start() {
        if (!PlayerPrefs.HasKey(key))
        {
            PlayerPrefs.SetInt(key, 0);
        }
        if (!PlayerPrefs.HasKey(ironKey))
        {
            PlayerPrefs.SetInt(ironKey, 0);
        }

        highscore = PlayerPrefs.GetInt(key);
        ironHighscore = PlayerPrefs.GetInt(ironKey);

        scoreBox.GetComponent<Text>().text = highscore.ToString();
        ironScoreBox.GetComponent<Text>().text = ironHighscore.ToString();

        scoreBox.gameObject.SetActive(true);
        ironScoreBox.gameObject.SetActive(true);
        mainButton.gameObject.SetActive(true);
        ironManButton.gameObject.SetActive(true);
        howToButton.gameObject.SetActive(true);
        creditButton.gameObject.SetActive(true);
        quitButton.gameObject.SetActive(true);
        loading_main.gameObject.SetActive(false);
        loading_ironMan.gameObject.SetActive(false);

        GUIOn = true;
    }

    void Update()
    {
        if (GUIOn == true)
        {
            scoreBox.gameObject.SetActive(true);
            ironScoreBox.gameObject.SetActive(true);
            mainButton.gameObject.SetActive(true);
            ironManButton.gameObject.SetActive(true);
            howToButton.gameObject.SetActive(true);
            creditButton.gameObject.SetActive(true);
            quitButton.gameObject.SetActive(true);
            loading_main.gameObject.SetActive(false);
            loading_ironMan.gameObject.SetActive(false);
        }

        else
        {
            scoreBox.gameObject.SetActive(false);
            ironScoreBox.gameObject.SetActive(false);
            mainButton.gameObject.SetActive(false);
            ironManButton.gameObject.SetActive(false);
            howToButton.gameObject.SetActive(false);
            creditButton.gameObject.SetActive(false);
            quitButton.gameObject.SetActive(false);
        }
    }

    public void PlayGame ()
    {
        //Handheld.Vibrate();
        GUIOn = false;
        loading_main.gameObject.SetActive(true);
        SceneManager.LoadScene(1);
    }

    public void IronMan()
    {
        //Handheld.Vibrate();
        GUIOn = false;
        loading_ironMan.gameObject.SetActive(true);
        SceneManager.LoadScene(2);
    }

    public void HowTo()
    {
        GUIOn = false;
        loading_main.gameObject.SetActive(true);
        SceneManager.LoadScene(4);
    }

    public void Credits()
    {
        //Handheld.Vibrate();
        GUIOn = false;
        loading_main.gameObject.SetActive(true);
        SceneManager.LoadScene(3);
    }

    public void Quit()
    {
        //Handheld.Vibrate();
        GUIOn = false;
        Application.Quit();
    }

    //public void ShowAd()
    //{
    //    if (Advertisement.IsReady())
    //    {
    //        Advertisement.Show();
    //    }
    //}
}
