/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

typedef unsigned char u8_t;    //es el tipo byte.
typedef unsigned short u16_t;  //el entero de 16 bits

/* The ICMP and IP headers. */
typedef struct
{
    /* IP header. */
    u8_t vhl,
        tos,
        len[2],
        ipid[2],
        ipoffset[2],
        ttl,
        proto;
    u16_t ipchksum;
    u16_t srcipaddr[2],
        destipaddr[2];
    /* ICMP (echo) header. */
    u8_t type,
        icode;
    u16_t icmpchksum;
    u16_t id,
        seqno;
} uip_icmpip_hdr;
