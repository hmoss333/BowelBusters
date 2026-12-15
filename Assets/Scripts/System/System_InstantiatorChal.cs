using System.Collections;
using System.Collections.Generic;
using UnityEngine;
using UnityEngine.UI;

public class System_InstantiatorChal : MonoBehaviour {

    public List<GameObject> poopArray;
    public int poopNum;
    public int maxPoopType;

    public GameObject[] poopOptions;


    //public GameObject[] bossPoopArray;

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

    //public bool bossFight;

    System_AudioCheck audioChecker;
    System_LogicCheck logicChecker;

    // Use this for initialization
    void Awake()
    {
        states = CREATE_STATE.WAIT;
    }

    void Start()
    {
        //poopArray.Count = PlayerPrefs.GetInt("poopNumChal");
        AddProjectiles();

        maxPoopType = poopArray.Count;

        audioChecker = GetComponent<System_AudioCheck>();
        logicChecker = GetComponent<System_LogicCheck>();

        logicChecker.SetVariables();

        Debug.Log(poopNum);
        Debug.Log(maxPoopType);
        Debug.Log(createTime);
        Debug.Log(progressNum);

        StartCoroutine(CreateFSM());
    }

    // Update is called once per frame
    void Update()
    {
        //set state based on time
        if (Time.timeSinceLevelLoad > lastSpawn + progressTime)
        {
            if (progressNum < 2)
            {
                progressNum++;
            }
            else
            {
                //maxPoopType++;
                progressTime += 10;
                //if (maxPoopType > poopArray.Count)
                //{
                //    maxPoopType = poopArray.Count;
                //}
            }

            if (progressNum > 1)
            {
                poopNum++;
            }

            lastSpawn = Time.timeSinceLevelLoad;
        }

        //if (progressNum > 3 && GameObject.FindGameObjectsWithTag("Boss").Length == 0)
        //{
        //    //if !ironMan, then increase checkIamount++
        //    if (!logicChecker.ironMan)
        //    {
        //        if (logicChecker.checkAmount < 4)
        //        {
        //            logicChecker.checkAmount++;
        //        }
        //    }
        //    progressNum = 3;
        //}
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
                //2 slow poop
                for (int i = 0; i < poopNum; i++)
                {
                    poopChoice = poopArray[Random.Range(0, maxPoopType)];
                    GameObject clone;
                    clone = Instantiate(poopChoice, poopChoice.transform.position, Quaternion.identity) as GameObject;
                    //clone.GetComponent<Projectile_Standard>().speed = 1;
                    clone.GetComponent<SpriteRenderer>().sortingOrder += i;
                }
                break;
            //case 1:
            //    //2 fast poop
            //    for (int i = 0; i < poopNum; i++)
            //    {
            //        poopChoice = poopArray[Random.Range(0, maxPoopType)];
            //        GameObject clone;
            //        clone = Instantiate(poopChoice, poopChoice.transform.position, Quaternion.identity) as GameObject;
            //        clone.GetComponent<SpriteRenderer>().sortingOrder += i;
            //    }
            //    break;
            case 1:
                //3 fast poop
                for (int i = 0; i < poopNum; i++)
                {
                    poopChoice = poopArray[Random.Range(0, maxPoopType)];
                    GameObject clone;
                    clone = Instantiate(poopChoice, poopChoice.transform.position, Quaternion.identity) as GameObject;
                    clone.GetComponent<SpriteRenderer>().sortingOrder += i;
                }
                break;
            case 2:
                //add new poop type every iteration
                for (int i = 0; i < poopNum; i++)
                {
                    poopChoice = poopArray[Random.Range(0, maxPoopType)];
                    GameObject clone;
                    clone = Instantiate(poopChoice, poopChoice.transform.position, Quaternion.identity) as GameObject;
                    clone.GetComponent<SpriteRenderer>().sortingOrder += i;
                }
                break;
            default:
                break;
        }

        yield return new WaitForSeconds(createTime);
    }

    IEnumerator STOP()
    {
        yield return new WaitForSeconds(0);
    }

    void AddProjectiles()
    {
        for (int i = 0; i < 7; i++)
        {
            if (PlayerPrefs.GetInt("Poop" + i) == 1)
            {
                poopArray.Add(poopOptions[i]);
            }
        }
    }
}
