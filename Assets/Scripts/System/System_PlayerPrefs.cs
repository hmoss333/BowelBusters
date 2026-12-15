using UnityEngine;
using System.Collections;

public class System_PlayerPrefs : MonoBehaviour {

    System_LogicCheck logicCheck;
    bool gameOver;
    
    // Use this for initialization
	void Start () {
        logicCheck = GetComponent<System_LogicCheck>();
    }
	
	// Update is called once per frame
	void Update () {
        if (logicCheck.lost && !gameOver)
        {
            SetHighscore(logicCheck.GetScore());
        }
	}

    void SetHighscore(int myScore)
    {
        gameOver = true;

        string key = "highscore";

        if (PlayerPrefs.HasKey(key))
        {
            if (PlayerPrefs.GetInt(key) <= myScore)
            {
                PlayerPrefs.SetInt(key, myScore);
            }
        }

        PlayerPrefs.Save();
    }
}
