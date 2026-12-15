using UnityEngine;
using System.Collections;
using UnityEngine.SceneManagement;
using UnityEngine.UI;

public class System_Pause : MonoBehaviour {

    public bool isPaused;

    public Transform pauseButton;

    public Transform resumeButton;
    public Transform mainMenuButton;

    public Transform splat;

    public Transform loading;

    //int selGridInt = 4;
    //public string[] selStrings;

    public GUISkin pauseSkin;
    System_LogicCheck logicCheck;

    // Use this for initialization
    void Start () {
        logicCheck = GetComponent<System_LogicCheck>();

        loading.gameObject.SetActive(false);
    }
	
	// Update is called once per frame
	void Update () {
        if (isPaused)
        {
            logicCheck.isPaused = true;

            //turn on button
            pauseButton.gameObject.SetActive(false);

            resumeButton.gameObject.SetActive(true);
            mainMenuButton.gameObject.SetActive(true);
            splat.gameObject.SetActive(true);

            Time.timeScale = 0.0f;           
        }
        else
        {
            logicCheck.isPaused = false;

            //turn off buttons
            pauseButton.gameObject.SetActive(true);

            resumeButton.gameObject.SetActive(false);
            mainMenuButton.gameObject.SetActive(false);
            splat.gameObject.SetActive(false);

            Time.timeScale = 1.0f;

            if (logicCheck.states == System_LogicCheck.GAME_STATE.LOSE || logicCheck.states == System_LogicCheck.GAME_STATE.IDLE) //if game mode is idle, set all to false
            {
                pauseButton.gameObject.SetActive(false);
                resumeButton.gameObject.SetActive(false);
                mainMenuButton.gameObject.SetActive(false);
                splat.gameObject.SetActive(false);
            }
        }
	}

    public void Pause()
    {
        isPaused = true;
    }

    public void MainMenu()
    {
        isPaused = false;
        resumeButton.gameObject.SetActive(false);
        mainMenuButton.gameObject.SetActive(false);
        splat.gameObject.SetActive(false);
        loading.gameObject.SetActive(true);
        //if (logicCheck.ironMan)
        //    SceneManager.LoadScene(2); //if challengeMode, go back to challenge mode scene
        //else
            SceneManager.LoadScene(0);
    }

    public void Resume()
    {
        isPaused = false;
    }
}
