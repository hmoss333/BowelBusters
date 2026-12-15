using UnityEngine;
using System.Collections;

public class System_Smudge : MonoBehaviour {

    public float fadeTime;

    System_LogicCheck systemLogic;

    SpriteRenderer sRend;
    Color defaultColor;

    public SMUDGE_STATE states;
    public enum SMUDGE_STATE
    {
        WAIT = 0,
        VISIBLE = 1,
        FADEOUT = 2
    }

    // Use this for initialization
    void Start () {
        systemLogic = GetComponentInParent<System_LogicCheck>();

        sRend = GetComponent<SpriteRenderer>();
        defaultColor = sRend.material.color;

        states = SMUDGE_STATE.WAIT;
        StartCoroutine(CreateFSM());
    }
	
	// Update is called once per frame
	void Update () {
        if (systemLogic.states == System_LogicCheck.GAME_STATE.LOSE)
        {
            if (systemLogic.screenEmpty)
            {
                states = SMUDGE_STATE.FADEOUT;
            }
            else
            {
                states = SMUDGE_STATE.VISIBLE;
            }
        }
        else
            states = SMUDGE_STATE.WAIT;
	}

    IEnumerator CreateFSM()
    {
        while (true)
        {
            yield return StartCoroutine(states.ToString());
        }
    }

    IEnumerator WAIT ()
    {
        defaultColor.a = 0.0f;
        sRend.material.color = defaultColor;
        yield return new WaitForSeconds(0);
    }

    IEnumerator VISIBLE()
    {
        FadeIn();
        yield return new WaitForSeconds(0);
    }

    IEnumerator FADEOUT()
    {
        FadeOut();
        yield return new WaitForSeconds(0);
    }

    void FadeIn ()
    {
        defaultColor.a = 1.0f;
        sRend.material.color = defaultColor;
    }

    void FadeOut ()
    {
        defaultColor.a -= Time.deltaTime;
        sRend.material.color = defaultColor;
    }
}
