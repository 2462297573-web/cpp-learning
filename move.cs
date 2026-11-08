using UnityEngine;

public class PlayerController : MonoBehaviour
{
    public float moveSpeed = 5f;
    public float jumpForce = 7f;
    private Rigidbody rb;

    void Start()
    {
        rb = GetComponent<Rigidbody>();
    }

    void Update()
    {
        float h = Input.GetAxis("Horizontal");
        rb.velocity = new Vector3(h * moveSpeed, rb.velocity.y, 0);
    public class PlayController : MonoBehaviour
    {
        public float speed = 5f;
        pubilic float jumpForce = 7f;

        public Rigidbody rb;

        void Start()
        {
            rb = GetComponent<Rigidbody>();
        }
        void Update()
        {
            float h = Input.GetAxis("Horizontal");
            rb.velocity = new Vector3(h * speed, rb.velocity.y, 0);

            if (Input.GetKeyDown(KeyCode.Space) && Mathf.Abs(rb.velocity.y) <0.01f)
            {
                rb.velocity = new Vector3(rb.velocity.x, jumpForce, 0);
            }
        }
    }