using UnityEngine;
using System.Collections;

public class Projectile_Jump : Projectile_Parent {

    Vector3 target;
    Vector2 tempTarget;

    new void OnMouseDown()
    {
        Die();
        Bounce();
    }

    void Bounce()
    {
        speed++;
        tempTarget = new Vector2(Random.Range(-1.0f, 1.0f), Random.Range(-1.0f, 1.0f));

        //Set player's coordinates at instantiation as target
        target = tempTarget;

        //Set rotation of Projectile towards player
        Vector3 vectorToTarget = target - transform.position;
        float angle = Mathf.Atan2(vectorToTarget.y, vectorToTarget.x) * Mathf.Rad2Deg;
        Quaternion q = Quaternion.AngleAxis(angle, Vector3.forward);
        transform.rotation = Quaternion.Slerp(transform.rotation, q, speed);
    }
}
