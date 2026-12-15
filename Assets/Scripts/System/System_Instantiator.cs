using UnityEngine;
using System.Collections;

public class System_Instantiator : MonoBehaviour {

    public GameObject[] poopArray;
    public int poopNum;
    public int maxPoopType;

    public GameObject[] bossPoopArray;

    public float waitTime;
    public float createTime;

    public float progressTime;
    public int progressNum;

    public CREATE_STATE states;
    public enum CREATE_STATE
    {
        WAIT = 0,
        CREATE = 1,
        BOSS = 2,
        STOP = 3
    }

    float lastSpawn;

    public bool bossFight;

    System_AudioCheck audioChecker;
    System_LogicCheck logicChecker;

    // Use this for initialization
    void Awake () {
        states = CREATE_STATE.WAIT;
    }

    void Start ()
    {
        audioChecker = GetComponent<System_AudioCheck>();
        logicChecker = GetComponent<System_LogicCheck>();

        logicChecker.SetVariables();

        //if (PlayerPrefs.HasKey("poop number"))
        //    poopNum = PlayerPrefs.GetInt("poop number");
        //else
        //    poopNum = 2;
        //if (PlayerPrefs.HasKey("max type"))
        //    maxPoopType = PlayerPrefs.GetInt("max type");
        //else
        //    maxPoopType = 0;
        //if (PlayerPrefs.HasKey("create time"))
        //    createTime = PlayerPrefs.GetFloat("create time");
        //else
        //    createTime = 3.0f;
        //if (PlayerPrefs.HasKey("progress"))
        //    progressNum = PlayerPrefs.GetInt("progress");
        //else
        //    progressNum = 0;

        //Debug.Log(poopNum);
        //Debug.Log(maxPoopType);
        //Debug.Log(createTime);
        //Debug.Log(progressNum);

        StartCoroutine(CreateFSM());
    }
	
	// Update is called once per frame
	void Update ()
    {
        //set state based on time
        if (Time.timeSinceLevelLoad > lastSpawn + progressTime)
        {
            if (progressNum < 3)
            {
                progressNum++;
            }
            else
            {
                maxPoopType++;
                progressTime += 10;
                if (maxPoopType > poopArray.Length)
                {
                    maxPoopType = poopArray.Length;
                }
            }

            if (progressNum > 1 && poopNum <= 3)
            {
                poopNum++;
            }

            lastSpawn = Time.timeSinceLevelLoad;
        }

        if (progressNum > 3 && !bossFight && GameObject.FindGameObjectsWithTag("Boss").Length == 0)
        {
            progressNum = 3;
        }
    }

    IEnumerator CreateFSM()
    {
        while (true)
        {
            yield return StartCoroutine(states.ToString());
        }
    }

    IEnumerator WAIT()
    {
        yield return new WaitForSeconds(waitTime);
        states = CREATE_STATE.CREATE;
    }

    IEnumerator CREATE()
    {
        GameObject poopChoice;
        audioChecker.PlaySpawnSound();

        //create type & number based on Time.time
        switch (progressNum)
        {
            case 0:
                for (int i = 0; i < poopNum; i++)
                {
                    poopChoice = poopArray[Random.Range(0, 1)];
                    GameObject clone;
                    clone = Instantiate(poopChoice, poopChoice.transform.position, Quaternion.identity) as GameObject;
                    clone.GetComponent<Projectile_Standard>().speed = 1;
                    //clone.GetComponent<SpriteRenderer>().sortingOrder += i;
                }
                break;
            case 1:
                for (int i = 0; i < poopNum; i++)
                {
                    poopChoice = poopArray[Random.Range(0, 1)];
                    GameObject clone;
                    clone = Instantiate(poopChoice, poopChoice.transform.position, Quaternion.identity) as GameObject;
                    clone.GetComponent<SpriteRenderer>().sortingOrder += i;
                }
                break;
            case 2:
                for (int i = 0; i < poopNum; i++)
                {
                    poopChoice = poopArray[Random.Range(0, 1)];
                    GameObject clone;
                    clone = Instantiate(poopChoice, poopChoice.transform.position, Quaternion.identity) as GameObject;
                    clone.GetComponent<SpriteRenderer>().sortingOrder += i;
                }
                break;
            case 3:
                //add new poop type every iteration
                for (int i = 0; i < poopNum; i++)
                {
                    poopChoice = poopArray[Random.Range(0, maxPoopType)];
                    GameObject clone;
                    clone = Instantiate(poopChoice, poopChoice.transform.position, Quaternion.identity) as GameObject;
                    clone.GetComponent<SpriteRenderer>().sortingOrder += i;
                }
                break;
            case 4:
                //boss fight
                if (bossFight)
                {
                    for (int i = 0; i < 3; i++)
                    {
                        poopChoice = bossPoopArray[Random.Range(0, bossPoopArray.Length)];
                        GameObject clone;
                        clone = Instantiate(poopChoice, poopChoice.transform.position, Quaternion.identity);
                        clone.GetComponent<SpriteRenderer>().sortingOrder += i;
                    }
                    bossFight = false;
                    StartCoroutine(BossCheck());
                }
                break;
            default:
                break;
        }

        yield return new WaitForSeconds(createTime);        
    }

    IEnumerator BossCheck()
    {
        while (progressNum == 4)
        {
            yield return null;
        }

        logicChecker.checkAmount += 1;
    }

    IEnumerator STOP()
    {
        yield return new WaitForSeconds(0);
    }
}
