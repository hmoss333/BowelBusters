using UnityEngine;
using System.Collections;

public class Projectile_Fade : Projectile_Parent {

    public float fadeSpeed;
    public bool fading;

    SpriteRenderer spRend;
    Color color;

    new void Start ()
    {
        spRend = GetComponent<SpriteRenderer>();
        color = spRend.color;

        base.Start();
    }

    new void Update ()
    {
        if (fading)
        {
            color.a = Mathf.Lerp(color.a, 0.0f, Time.deltaTime * fadeSpeed);
            spRend.color = color;
            if (spRend.color.a <= 0.25f)
            {
                Debug.Log("ded");
                Die();
            }
        }

        else
        {
            color.a = Mathf.Lerp(color.a, 1.0f, Time.deltaTime * fadeSpeed);
            spRend.color = color;
            if (spRend.color.a >= 1.0f)
            {
                color.a = 1.0f;
            }
        }

        base.Update();
    }

    new void OnMouseDown()
    {
        Debug.Log("hit");
        fading = true;
    }

    void OnMouseUp()
    {
        fading = false;
    }
}
