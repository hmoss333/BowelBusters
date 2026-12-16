using UnityEngine;
using System.Collections;
using UnityEngine.SceneManagement;
using UnityEngine.UI;
using UnityEngine.Advertisements;

public class System_LogicCheck : MonoBehaviour {

    public bool ironMan;

    //int amountMissed;
    int score;

    public Text scoreGUI;
    public GameObject returnButton;

    public int checkAmount;

    public float loseTime;
    public bool lost;
    public bool screenEmpty;

    public GAME_STATE states;
    public enum GAME_STATE
    {
        PLAY = 0,
        LOSE = 1,
        IDLE = 2
    }

    System_AudioCheck audioChecker;
    System_Instantiator instantiator;
    System_InstantiatorChal instantiatorChal;

    int scoreCheck = 70;

    string key;
    string ironKey;
    string pNum;
    string cTime;
    string progNum;
    string maxType;

    public Transform healthBar;
    public Transform health1;
    public Text healthNum;

    public Transform DogHead;
    public Transform DogBody;
    public Transform DogTail;

    Vector2 dogHeadOrigin;
    Vector2 dogBodyOrigin;
    Vector2 dogTailOrigin;

    public bool isPaused;

    public string androidGameID = "1363619";


    // Use this for initialization
    void Start()
    {
        //SetVariables();
        //Advertisement.Initialize(androidGameID, true);

        dogHeadOrigin = DogHead.transform.position;
        dogBodyOrigin = DogBody.transform.localScale;
        dogTailOrigin = DogTail.transform.position;

        //amountMissed = 0;
        //score = PlayerPrefs.GetInt("highscore");
        score = 0;
        audioChecker = GetComponent<System_AudioCheck>();
        instantiator = GetComponent<System_Instantiator>();
        instantiatorChal = GetComponent<System_InstantiatorChal>();
        StartCoroutine(CreateFSM());
        screenEmpty = false;

        if (!ironMan)
        {
            healthBar.gameObject.SetActive(true);
            health1.gameObject.SetActive(true);
            healthNum.gameObject.SetActive(true);
            checkAmount = 2;
        }
        else
        {
            healthBar.gameObject.SetActive(false);
            health1.gameObject.SetActive(false);
            healthNum.gameObject.SetActive(false);
        }

        isPaused = false;
    }

    void Update()
    {
        //move dog head up and down
        DogHeadAnimate(0.1f);
        //stretch dog body on X
        DogBodyAnimate(0.025f);
        //stretch dog tail on y
        DogTailAnimate(0.025f);

        healthNum.text = (checkAmount - 1).ToString();

        if (checkAmount < 1)
        {
            healthNum.gameObject.SetActive(false);
        }

        if (states == GAME_STATE.PLAY && Time.timeSinceLevelLoad > scoreCheck)
        {
            scoreCheck += 70;
            if (!ironMan)
            {
                //Send message to System_AudioCheck;
                audioChecker.PlayVictorySound();

                instantiator.bossFight = true;
                instantiator.progressNum = 4;
                instantiator.poopNum++;
                instantiator.createTime++;
            }

            returnButton.gameObject.SetActive(false);
        }

        if (lost)
        {
            ////cover screen in poop smear PNG
            //if (GameObject.FindGameObjectsWithTag("Poop").Length <= 0)
            //{
            //    //load player prefs
            //    //change instantiator back to PLAY
            //    //set lost to false
            //}

            if (states == GAME_STATE.IDLE)
            {
                //turn on main menu/you lose button
                returnButton.gameObject.SetActive(true);
            }
        }

        scoreGUI.text = score.ToString();
    }
    public void Missed(int num)
    {
        //amountMissed += num;
        //if (checkAmount > 1)
        if (states == GAME_STATE.PLAY)
            checkAmount--;
        states = GAME_STATE.LOSE;
    }

    public void Score(int num)
    {
        score += num;
    }

    public int GetScore()
    {
        return score;
    }

    IEnumerator CreateFSM()
    {
        while (true)
        {
            yield return StartCoroutine(states.ToString());
        }
    }

    IEnumerator PLAY()
    {
        lost = false;
        screenEmpty = false;
        //if (amountMissed >= checkAmount)  //change to just find out if a projectile leaves the scene
        //{
        //    states = GAME_STATE.LOSE;
        //}
        yield return new WaitForSeconds(0);

        //if (score > scoreCheck )
        //{
        //    //Send message to System_AudioCheck;
        //    audioChecker.PlayVictorySound();
        //    scoreCheck += 120;
        //    instantiator.bossFight = true;
        //    instantiator.progressNum = 4;
        //    //save score, progressNum, poopNum
        //}
    }

    IEnumerator LOSE()
    {
        lost = true;
        Debug.Log("fail");
        //Handheld.Vibrate();
        if (!ironMan)
            instantiator.states = System_Instantiator.CREATE_STATE.STOP;
        else
            instantiatorChal.states = System_InstantiatorChal.CREATE_STATE.STOP;
        //audioChecker.PlayMissedSound();
        //yield return new WaitForSeconds(loseTime);
        //lost = true;
        //states = GAME_STATE.IDLE;
        //if

        SetHighscore(score);

        if (GameObject.FindGameObjectsWithTag("Poop").Length != 0 || GameObject.FindGameObjectsWithTag("Boss").Length != 0)
        {
            screenEmpty = false;
            Debug.Log("still cleaning...");
            yield return new WaitForSeconds(0);
        }

        else
        {
            screenEmpty = true;
            Debug.Log("cleaned");
            //amountMissed = 0;
            yield return new WaitForSeconds(loseTime);

            if (ironMan)
            {
                //ShowAd();
                states = GAME_STATE.IDLE;
                //instantiator.states = System_Instantiator.CREATE_STATE.STOP;
                instantiatorChal.states = System_InstantiatorChal.CREATE_STATE.STOP;
                //reset stats to last checkpoint
            }
            else
            {
                if (checkAmount > 0)
                {
                    states = GAME_STATE.PLAY;
                    instantiator.states = System_Instantiator.CREATE_STATE.CREATE;
                    //instantiatorChal.states = System_InstantiatorChal.CREATE_STATE.CREATE;
                }
                else
                {
                    //ShowAd();
                    states = GAME_STATE.IDLE;
                    instantiator.states = System_Instantiator.CREATE_STATE.STOP;
                    //instantiatorChal.states = System_InstantiatorChal.CREATE_STATE.STOP;
                }
            }
        }
    }

    IEnumerator IDLE()
    {
        yield return new WaitForSeconds(0);
    }

    void DogHeadAnimate(float floatStrength)
    {
        DogHead.transform.position = new Vector2(DogHead.transform.position.x, dogHeadOrigin.y + ((float)Mathf.Sin(Time.time) * floatStrength));
    }

    void DogBodyAnimate(float floatStrength)
    {
        DogBody.transform.localScale = new Vector2(dogBodyOrigin.x + (float)Mathf.Sin(Time.time) * floatStrength, DogBody.transform.localScale.y);
    }

    void DogTailAnimate(float floatStrength)
    {
        if (!isPaused)
            DogTail.transform.Rotate(0, 0, (float)Mathf.Sin(Time.time) * floatStrength, Space.Self);
    }

    public void SetVariables()
    {
        key = "highscore";
        ironKey = "ironHighscore";
        pNum = "poop number";
        maxType = "max type";
        cTime = "create time";
        progNum = "progress";

        if (!PlayerPrefs.HasKey(key))
            PlayerPrefs.SetInt(key, 0);

        if (!PlayerPrefs.HasKey(ironKey))
            PlayerPrefs.SetInt(ironKey, 0);

        if (!PlayerPrefs.HasKey(pNum))
            PlayerPrefs.SetInt(pNum, 2);

        if (!PlayerPrefs.HasKey(maxType))
            PlayerPrefs.SetInt(maxType, 1);

        if (!PlayerPrefs.HasKey(cTime))
            PlayerPrefs.SetFloat(cTime, 3.0f);

        if (!PlayerPrefs.HasKey(progNum))
            PlayerPrefs.SetInt(progNum, 0);


        //Debug.Log(PlayerPrefs.GetInt(key));
        //Debug.Log(PlayerPrefs.GetInt(pNum));
        //Debug.Log(PlayerPrefs.GetInt(maxType));
        //Debug.Log(PlayerPrefs.GetInt(cTime));
        //Debug.Log(PlayerPrefs.GetInt(progNum));
        //PlayerPrefs.Save();
    }

    void SetHighscore(int myScore)//, int poopNum, int maxPoopType, float createTime)
    {
        if (!ironMan)
        {
            if (PlayerPrefs.HasKey(key))
            {
                if (PlayerPrefs.GetInt(key) <= myScore)
                {
                    PlayerPrefs.SetInt(key, myScore);
                }
            }
        }

        else if (ironMan)
        {
            //set high score based on which mode is active
            //maybe need to move this?
            //each mode needs to have its own score counter
            if (PlayerPrefs.HasKey(ironKey))
            {
                if (PlayerPrefs.GetInt(ironKey) <= myScore)
                {
                    PlayerPrefs.SetInt(ironKey, myScore);
                }
            }
        }

        //if (PlayerPrefs.HasKey(pNum))
        //{
        //    if (PlayerPrefs.GetInt(pNum) <= poopNum)
        //    {
        //        PlayerPrefs.SetInt(pNum, poopNum);
        //    }
        //}

        //if (PlayerPrefs.HasKey(maxType))
        //{
        //    if (PlayerPrefs.GetFloat(maxType) <= maxPoopType)
        //    {
        //        PlayerPrefs.SetFloat(maxType, maxPoopType);
        //    }
        //}

        //if (PlayerPrefs.HasKey(cTime))
        //{
        //    if (PlayerPrefs.GetFloat(cTime) <= createTime)
        //    {
        //        PlayerPrefs.SetFloat(cTime, createTime);
        //    }
        //}

        //PlayerPrefs.Save();
    }

    //public void ShowAd()
    //{
    //    if (Advertisement.IsReady())
    //    {
    //        Advertisement.Show();
    //    }
    //}
}
