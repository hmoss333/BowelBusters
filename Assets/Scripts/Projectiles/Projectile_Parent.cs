using UnityEngine;
using System.Collections;

public class Projectile_Parent : MonoBehaviour {

    public int health;
    public float speed;
    bool pausedCheck;

    Vector3 target;
    Vector2 tempTarget;

    GameObject checker;

    Color baseColor;
    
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

    private void OnBecameInvisible()
    {
        if (health > 0)
        {
            Vibration.Vibrate(25);
            checker.GetComponent<System_LogicCheck>().Missed(1);
        }
        else
        {
            checker.GetComponent<System_LogicCheck>().Score(1);
            checker.GetComponent<System_AudioCheck>().PlayDeathSound();
        }
        Destroy(gameObject);
    }

    public void Update () {
        transform.position += transform.right * Time.deltaTime * speed;

        pausedCheck = !checker.GetComponent<System_Pause>().isPaused;
        GetComponent<Collider2D>().enabled = pausedCheck;
        GetComponent<Renderer>().enabled = pausedCheck;


        if (checker.GetComponent<System_LogicCheck>().states != System_LogicCheck.GAME_STATE.PLAY)
        {
            GetComponent<Collider2D>().enabled = false;
        }
    }

    public void OnMouseDown()
    {
        //Debug.Log("hit");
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
        Renderer renderer = GetComponent<Renderer>();

        renderer.material.color = Color.red;
        yield return new WaitForSeconds(flashTime);
        renderer.material.color = baseColor;
        if (health <= 0)
            Destroy(this.gameObject);
    }
}
