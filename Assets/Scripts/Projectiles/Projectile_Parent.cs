using UnityEngine;
using System.Collections;

public class Projectile_Parent : MonoBehaviour {

    public int health;
    public float speed;

    Vector3 target;
    Vector2 tempTarget;

    GameObject checker;

    Color baseColor;
    
    // Use this for initialization
	public void Start () {
        baseColor = GetComponent<Renderer>().material.color;

        checker = GameObject.FindGameObjectWithTag("Checker");
        tempTarget = new Vector2(Random.Range(-1.0f, 1.0f), Random.Range(-1.0f, 1.0f));

        //Set player's coordinates at instantiation as target
        target = tempTarget;

        //Set rotation of Projectile towards player
        Vector3 vectorToTarget = target - transform.position;
        float angle = Mathf.Atan2(vectorToTarget.y, vectorToTarget.x) * Mathf.Rad2Deg;
        Quaternion q = Quaternion.AngleAxis(angle, Vector3.forward);
        transform.rotation = Quaternion.Slerp(transform.rotation, q, speed);
    }
	
	// Update is called once per frame
	public void Update () {
        transform.position += transform.right * Time.deltaTime * speed;

        Vector2 screenPosition = Camera.main.WorldToScreenPoint(transform.position);
        if (screenPosition.y > Screen.height || screenPosition.y < 0)
        {
            //send message to System_LogicCheck
            Vibration.Vibrate(25);
            checker.GetComponent<System_LogicCheck>().Missed(1);
            Destroy(this.gameObject);
        }
        else if (screenPosition.x > Screen.width || screenPosition.x < 0)
        {
            //send message to System_LogicCheck
            Vibration.Vibrate(25);
            checker.GetComponent<System_LogicCheck>().Missed(1);
            Destroy(this.gameObject);
        }


        if (checker.GetComponent<System_LogicCheck>().states != System_LogicCheck.GAME_STATE.PLAY)
        {
            //Debug.Log("collider off");
            GetComponent<Collider2D>().enabled = false;
        }

        else
        {
            if (checker.GetComponent<System_Pause>().isPaused)
            {
                //if game is paused
                GetComponent<Collider2D>().enabled = false;
                GetComponent<Renderer>().enabled = false;
            }
            else
            {
                //if game is playing
                GetComponent<Collider2D>().enabled = true;
                GetComponent<Renderer>().enabled = true;
            }
        }
    }

    public void OnMouseDown()
    {
        Debug.Log("hit");
        Die();
    }

    public void Die ()
    {
        health--;
        Vibration.Vibrate(3);
        StartCoroutine(Flash(0.025f));
    }

    IEnumerator Flash (float flashTime)
    {
        GetComponent<Renderer>().material.color = Color.red;
        yield return new WaitForSeconds(flashTime);
        GetComponent<Renderer>().material.color = baseColor;
        if (health <= 0)
        {
            checker.GetComponent<System_LogicCheck>().Score(1);
            checker.GetComponent<System_AudioCheck>().PlayDeathSound();
            Destroy(gameObject);
        }
    }
}
