using UnityEngine;
using System.Collections;

public class System_AudioCheck : MonoBehaviour {

    public AudioClip spawnSound;
    public AudioClip deathSound;
    public AudioClip missedSound;
    public AudioClip victorySound;

    public float volume;

    new AudioSource audio;

    // Use this for initialization
    void Start()
    {
        audio = GetComponent<AudioSource>();
    }

    public void PlaySpawnSound()
    {
        //Debug.Log("Play Spawn Sound");
        audio.PlayOneShot(spawnSound, volume);
    }

    public void PlayDeathSound()
    {
        //Debug.Log("Play Death Sound");
        audio.PlayOneShot(deathSound, volume);
    }

    public void PlayMissedSound()
    {
        //Debug.Log("Play Missed Sound");
        audio.PlayOneShot(missedSound, volume);
    }

    public void PlayVictorySound()
    {
        //Debug.Log("Play Victory Sound");
        audio.PlayOneShot(victorySound, volume);
    }
}
