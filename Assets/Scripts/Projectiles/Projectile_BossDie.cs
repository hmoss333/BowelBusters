using UnityEngine;
using System.Collections;

public class Projectile_BossDie : Projectile_Parent {

    //Not currently used by any prefab

    public int explodeNum;
    public GameObject prefab;

    public bool lastStage;
    GameObject instantiator;

    Vector3 target;
    Vector2 tempTarget;

    new void Start ()
    {
        instantiator = GameObject.FindGameObjectWithTag("Checker");
        base.Start();
    }

    new void OnMouseDown()
    {
        Die();
    }

    new void Die()
    {
        health--;
        if (health <= 0)
        {
            for (int i = 0; i < explodeNum; i++)
            {
                Instantiate(prefab, new Vector3(transform.position.x, transform.position.y, prefab.transform.position.z), Quaternion.identity);
            }

            if (lastStage)
            {
                instantiator.GetComponent<System_Instantiator>().bossFight = false;
            }
        }

        else
        {
            Bounce();
        }
        base.Die();
    }

    void Bounce()
    {
        speed++;
        tempTarget = new Vector2(Random.Range(-1.0f, 1.0f), Random.Range(-1.0f, 1.0f));

        //Set new target
        target = tempTarget;

        //Set rotation of Projectile towards new target
        Vector3 vectorToTarget = target - transform.position;
        float angle = Mathf.Atan2(vectorToTarget.y, vectorToTarget.x) * Mathf.Rad2Deg;
        Quaternion q = Quaternion.AngleAxis(angle, Vector3.forward);
        transform.rotation = Quaternion.Slerp(transform.rotation, q, speed);
    }
}
