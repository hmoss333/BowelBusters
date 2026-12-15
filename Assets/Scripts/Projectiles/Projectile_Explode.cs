using UnityEngine;
using System.Collections;

public class Projectile_Explode : Projectile_Parent {

    public int explodeNum;
    public GameObject prefab;


    // Update is called once per frame
    new void Update()
    {
        base.Update();
    }

    new void OnMouseDown ()
    {
        Die();
    }

    new void Die ()
    {
        health--;
        if (health <= 0)
        {
            for (int i = 0; i < explodeNum; i++)
            {
                GameObject clone;
                clone = Instantiate(prefab, transform.position, Quaternion.identity) as GameObject;
                clone.GetComponent<SpriteRenderer>().sortingOrder += i;
            }
        }

        base.Die();
    }
}
