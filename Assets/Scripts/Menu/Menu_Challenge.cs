using System.Collections;
using System.Collections.Generic;
using UnityEngine.SceneManagement;
using UnityEngine;
using UnityEngine.UI;

public class Menu_Challenge : MonoBehaviour {


    public Transform poop0;
    public Transform poop1;
    public Transform poop2;
    public Transform poop3;
    public Transform poop4;
    public Transform poop5;
    public Transform poop6;

    public Transform title;

    public string name0;
    public string name1;
    public string name2;
    public string name3;
    public string name4;
    public string name5;
    public string name6;
    public string name7;
    public string name8;

    public int challengeNum;
    public int poopAmnt;
    string key = "poopNumChal";
    string stateKey = "stateNumChal";

    Color fadeColor;
    Color fullColor;

    // Use this for initialization
    void Start () {
        challengeNum = PlayerPrefs.GetInt(stateKey);
        GameStates(challengeNum);
    }
	
	// Update is called once per frame
	void Update () {
		
	}

    void SetFade(Transform target, int poopNum)
    {
        fadeColor = target.GetComponent<Image>().color;
        fadeColor.a = 0.5f;
        target.GetComponent<Image>().color = fadeColor;

        //turn poop off
        PlayerPrefs.SetInt(("Poop" + poopNum), 0);
    }

    void SetFull(Transform target, int poopNum)
    {
        fullColor = target.GetComponent<Image>().color;
        fullColor.a = 1.0f;
        target.GetComponent<Image>().color = fullColor;

        //set poop active
        PlayerPrefs.SetInt(("Poop" + poopNum), 1);

        if (poopAmnt < 7)
            poopAmnt++;
    }

    public void CycleLeft()
    {
        if (challengeNum > 0)
            challengeNum--;
        else if (challengeNum <= 0)
            challengeNum = 8;

        GameStates(challengeNum);
    }

    public void CycleRight()
    {
        if (challengeNum < 8)
            challengeNum++;
        else if (challengeNum >= 8)
            challengeNum = 0;

        GameStates(challengeNum);
    }

    public void UpdateTitle (string titleName)
    {
        title.GetComponent<Text>().text = titleName;
    }

    public void StartGame()
    {
        PlayerPrefs.SetInt(key, poopAmnt);
        PlayerPrefs.SetInt(stateKey, challengeNum);

        ShowPrefs();

        SceneManager.LoadScene(5);
    }

    public void MainMenu()
    {
        SceneManager.LoadScene(0);
        PlayerPrefs.SetInt(stateKey, 0);
    }

    public void GameStates(int stateNum)
    {
        poopAmnt = 0;

        switch (stateNum)
        {
            case 0:
                UpdateTitle(name0);
                //0,1
                SetFull(poop0, 0);
                SetFull(poop1, 1);
                SetFade(poop2, 2);
                SetFade(poop3, 3);
                SetFade(poop4, 4);
                SetFade(poop5, 5);
                SetFade(poop6, 6);
                break;
            case 1:
                UpdateTitle(name1);
                //2
                SetFade(poop0, 0);
                SetFade(poop1, 1);
                SetFull(poop2, 2);
                SetFade(poop3, 3);
                SetFade(poop4, 4);
                SetFade(poop5, 5);
                SetFade(poop6, 6);
                break;
            case 2:
                UpdateTitle(name2);
                //0,3
                SetFull(poop0, 0);
                SetFade(poop1, 1);
                SetFade(poop2, 2);
                SetFull(poop3, 3);
                SetFade(poop4, 4);
                SetFade(poop5, 5);
                SetFade(poop6, 6);
                break;
            case 3:
                UpdateTitle(name3);
                //1,4
                SetFade(poop0, 0);
                SetFull(poop1, 1);
                SetFade(poop2, 2);
                SetFade(poop3, 3);
                SetFull(poop4, 4);
                SetFade(poop5, 5);
                SetFade(poop6, 6);
                break;
            case 4:
                UpdateTitle(name4);
                //2,5
                SetFade(poop0, 0);
                SetFade(poop1, 1);
                SetFull(poop2, 2);
                SetFade(poop3, 3);
                SetFade(poop4, 4);
                SetFull(poop5, 5);
                SetFade(poop6, 6);
                break;
            case 5:
                UpdateTitle(name5);
                //6
                SetFade(poop0, 0);
                SetFade(poop1, 1);
                SetFade(poop2, 2);
                SetFade(poop3, 3);
                SetFade(poop4, 4);
                SetFade(poop5, 5);
                SetFull(poop6, 6);
                break;
            case 6:
                UpdateTitle(name6);
                //0,1,2
                SetFull(poop0, 0);
                SetFull(poop1, 1);
                SetFull(poop2, 2);
                SetFade(poop3, 3);
                SetFade(poop4, 4);
                SetFade(poop5, 5);
                SetFade(poop6, 6);
                break;
            case 7:
                UpdateTitle(name7);
                //3,4,5
                SetFade(poop0, 0);
                SetFade(poop1, 1);
                SetFade(poop2, 2);
                SetFull(poop3, 3);
                SetFull(poop4, 4);
                SetFull(poop5, 5);
                SetFade(poop6, 6);
                break;
            case 8:
                UpdateTitle(name8);
                //0.1,2,3,4,5,6
                SetFull(poop0, 0);
                SetFull(poop1, 1);
                SetFull(poop2, 2);
                SetFull(poop3, 3);
                SetFull(poop4, 4);
                SetFull(poop5, 5);
                SetFull(poop6, 6);
                break;
        }
    }

    void ShowPrefs()
    {
        for (int i = 0; i < 7; i++)
        {
            Debug.Log(PlayerPrefs.GetInt("Poop" + i));
        }

        Debug.Log(PlayerPrefs.GetInt(key));
    }
}
