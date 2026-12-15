using UnityEngine;
using System.Collections;

public class Museum_Menu_Test : MonoBehaviour {

    private Vector3 startPosition = Vector3.zero;
    private Vector3 endPosition = Vector3.zero;

    public GameObject museumBase;

    Vector3 tempPos;

    // Use this for initialization
    void Start () {
        museumBase = GameObject.FindGameObjectWithTag("Museum");
	}
	
	// Update is called once per frame
	void Update () {
        if (Input.GetMouseButtonDown(0))    // swipe begins
        {
            startPosition = Camera.main.ScreenToWorldPoint(Input.mousePosition);
        }
        if (Input.GetMouseButtonUp(0))    // swipe ends
        {
            endPosition = Camera.main.ScreenToWorldPoint(Input.mousePosition);
        }

        if (startPosition != endPosition && startPosition != Vector3.zero && endPosition != Vector3.zero)
        {
            float deltaX = endPosition.x - startPosition.x;
            //float deltaY = endPosition.y - startPosition.y;
            if ((deltaX > 0.5f || deltaX < -0.5f))
            {
                if (startPosition.x < endPosition.x) // && museumBase.transform.position.x < 15.0f) // swipe Left to Right
                {
                    print("Left to Right");
                    tempPos = new Vector3(deltaX, 0);
                }
                else //if (startPosition.x > endPosition.x && museumBase.transform.position.x > -15.0f)// swipe Right to Left
                {
                    print("Right to Left");
                    tempPos = new Vector3(deltaX, 0);
                }
            }
            museumBase.transform.position += tempPos * Time.deltaTime;
            startPosition = endPosition = Vector3.zero;
        }
    }
}

//Input.GetTouch(0).phase == TouchPhase.Ended
//Input.touchCount > 0 && Input.GetTouch(0).phase == TouchPhase.Began
