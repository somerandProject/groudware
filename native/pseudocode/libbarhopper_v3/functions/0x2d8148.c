// rea decompile_all
// name: FUN_002d8148
// address: 0x2d8148
// body: available
// range: 0x2d8148-0x2d8483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d8148(undefined1 param_1 [16],undefined8 param_2,undefined8 *param_3,ulong *param_4,
                 ulong *param_5)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  ulong uVar37;
  ulong uVar38;
  ulong uVar39;
  ulong *puVar40;
  long lVar41;
  int iVar42;
  long lVar43;
  int iVar44;
  ulong uVar45;
  long lVar46;
  long lVar47;
  undefined8 *puVar48;
  int iVar49;
  ulong uVar50;
  uint uVar51;
  int iVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined1 uVar56;
  undefined1 uVar57;
  undefined1 uVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  byte bVar79;
  undefined1 uVar80;
  byte bVar81;
  undefined1 uVar82;
  byte bVar83;
  undefined1 uVar84;
  byte bVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  undefined1 uVar89;
  undefined1 uVar90;
  undefined8 uVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  undefined1 uVar96;
  undefined1 uVar97;
  undefined1 uVar98;
  undefined1 uVar99;
  undefined1 uVar100;
  undefined1 uVar101;
  undefined1 uVar102;
  undefined1 uVar103;
  undefined1 uVar104;
  undefined1 uVar105;
  undefined1 uVar106;
  undefined1 uVar107;
  undefined1 uVar108;
  undefined1 uVar109;
  undefined1 uVar110;
  undefined1 uVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  undefined1 auVar120 [16];
  undefined1 in_q17 [16];
  
  uVar12 = param_5[0xd];
  if (0 < (int)uVar12) {
    uVar45 = *param_5;
    uVar5 = (uint)param_5[8];
    iVar3 = (int)param_5[9];
    iVar4 = *(int *)((long)param_5 + 0x4c);
    uVar13 = param_5[0xf];
    lVar43 = (long)iVar3;
    uVar50 = uVar45 * 3 << 0x20;
    uVar14 = param_5[10];
    uVar15 = param_5[0xe];
    uVar2 = uVar50;
    if ((long)uVar50 < 0) {
      uVar2 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar2) {
      uVar2 = 1;
    }
    iVar44 = (int)uVar45;
    uVar1 = uVar45 * -0x300000000;
    if ((long)(uVar45 * -0x300000000) <= (long)uVar50) {
      uVar1 = uVar50;
    }
    iVar42 = 0;
    lVar46 = (long)iVar44;
    uVar50 = -((uVar45 & 0xffffffff) >> 0x1f) & 0xfffffffe00000000 | (uVar45 & 0xffffffff) << 1;
    lVar41 = (long)(int)(iVar3 * uVar5 * -0x20 + 0x20);
    lVar47 = uVar2 * (uVar1 >> 0x20);
    do {
      puVar48 = param_3;
      if (0 < iVar4) {
        iVar49 = 0;
        do {
          if ((int)uVar5 < 2) {
            uVar51 = 0;
            if (0 < (int)uVar5) goto LAB_002d8354;
          }
          else {
            uVar91 = puVar48[1];
            uVar55 = *puVar48;
            uVar54 = ((undefined8 *)((long)puVar48 + (long)iVar44))[1];
            param_2 = *(undefined8 *)((long)puVar48 + (long)iVar44);
            uVar53 = ((undefined8 *)((long)puVar48 + uVar50))[1];
            uVar56 = (undefined1)uVar53;
            uVar62 = (undefined1)((ulong)uVar53 >> 8);
            uVar66 = (undefined1)((ulong)uVar53 >> 0x10);
            uVar86 = (undefined1)((ulong)uVar53 >> 0x18);
            uVar87 = (undefined1)((ulong)uVar53 >> 0x20);
            uVar88 = (undefined1)((ulong)uVar53 >> 0x28);
            uVar89 = (undefined1)((ulong)uVar53 >> 0x30);
            uVar90 = (undefined1)((ulong)uVar53 >> 0x38);
            uVar53 = *(undefined8 *)((long)puVar48 + uVar50);
            uVar70 = (undefined1)uVar53;
            uVar72 = (undefined1)((ulong)uVar53 >> 8);
            uVar74 = (undefined1)((ulong)uVar53 >> 0x10);
            uVar76 = (undefined1)((ulong)uVar53 >> 0x18);
            uVar78 = (undefined1)((ulong)uVar53 >> 0x20);
            uVar80 = (undefined1)((ulong)uVar53 >> 0x28);
            uVar82 = (undefined1)((ulong)uVar53 >> 0x30);
            uVar84 = (undefined1)((ulong)uVar53 >> 0x38);
            puVar6 = (undefined8 *)((long)puVar48 + (long)(int)(uVar45 * 3));
            uVar53 = puVar6[1];
            uVar100 = (undefined1)uVar53;
            uVar101 = (undefined1)((ulong)uVar53 >> 8);
            uVar102 = (undefined1)((ulong)uVar53 >> 0x10);
            uVar103 = (undefined1)((ulong)uVar53 >> 0x18);
            uVar104 = (undefined1)((ulong)uVar53 >> 0x20);
            uVar106 = (undefined1)((ulong)uVar53 >> 0x28);
            uVar108 = (undefined1)((ulong)uVar53 >> 0x30);
            uVar110 = (undefined1)((ulong)uVar53 >> 0x38);
            uVar53 = *puVar6;
            uVar92 = (undefined1)uVar53;
            uVar93 = (undefined1)((ulong)uVar53 >> 8);
            uVar94 = (undefined1)((ulong)uVar53 >> 0x10);
            uVar95 = (undefined1)((ulong)uVar53 >> 0x18);
            uVar96 = (undefined1)((ulong)uVar53 >> 0x20);
            uVar97 = (undefined1)((ulong)uVar53 >> 0x28);
            uVar98 = (undefined1)((ulong)uVar53 >> 0x30);
            uVar99 = (undefined1)((ulong)uVar53 >> 0x38);
            puVar48 = puVar48 + 2;
            uVar51 = 2;
            uVar71 = uVar56;
            uVar73 = uVar62;
            uVar75 = uVar66;
            uVar77 = uVar86;
            uVar57 = uVar87;
            uVar58 = uVar88;
            uVar59 = uVar89;
            uVar60 = uVar90;
            uVar63 = uVar100;
            uVar64 = uVar101;
            uVar65 = uVar102;
            uVar67 = uVar103;
            uVar105 = uVar104;
            uVar107 = uVar106;
            uVar109 = uVar108;
            uVar111 = uVar110;
            if (3 < (int)uVar5) {
              do {
                uVar56 = (undefined1)uVar55;
                uVar2 = (ulong)uVar55 >> 8;
                uVar1 = (ulong)uVar55 >> 0x10;
                uVar16 = (ulong)uVar55 >> 0x18;
                uVar17 = (ulong)uVar55 >> 0x20;
                uVar18 = (ulong)uVar55 >> 0x28;
                uVar19 = (ulong)uVar55 >> 0x30;
                uVar20 = (ulong)uVar55 >> 0x38;
                uVar62 = (undefined1)param_2;
                uVar21 = (ulong)param_2 >> 8;
                uVar22 = (ulong)param_2 >> 0x10;
                uVar66 = (undefined1)((ulong)param_2 >> 0x18);
                uVar23 = (ulong)param_2 >> 0x20;
                uVar24 = (ulong)param_2 >> 0x28;
                uVar25 = (ulong)param_2 >> 0x30;
                uVar26 = (ulong)param_2 >> 0x38;
                uVar61 = (undefined1)uVar91;
                uVar27 = (ulong)uVar91 >> 8;
                uVar28 = (ulong)uVar91 >> 0x10;
                uVar29 = (ulong)uVar91 >> 0x18;
                uVar30 = (ulong)uVar91 >> 0x20;
                uVar31 = (ulong)uVar91 >> 0x28;
                uVar32 = (ulong)uVar91 >> 0x30;
                uVar33 = (ulong)uVar91 >> 0x38;
                uVar68 = (undefined1)uVar54;
                uVar34 = (ulong)uVar54 >> 8;
                uVar35 = (ulong)uVar54 >> 0x10;
                uVar69 = (undefined1)((ulong)uVar54 >> 0x18);
                uVar36 = (ulong)uVar54 >> 0x20;
                uVar37 = (ulong)uVar54 >> 0x28;
                uVar38 = (ulong)uVar54 >> 0x30;
                uVar39 = (ulong)uVar54 >> 0x38;
                uVar91 = puVar48[1];
                uVar55 = *puVar48;
                uVar54 = ((undefined8 *)((long)puVar48 + lVar46))[1];
                param_2 = *(undefined8 *)((long)puVar48 + lVar46);
                Hint_Prefetch(param_4,2,0,0);
                Hint_Prefetch(param_4 + 2,2,0,0);
                param_4[1] = CONCAT17(uVar95,CONCAT16(uVar76,CONCAT15(uVar66,CONCAT14((char)uVar16,
                                                                                      CONCAT13(
                                                  uVar94,CONCAT12(uVar74,CONCAT11((char)uVar22,
                                                                                  (char)uVar1)))))))
                             ^ 0x8080808080808080;
                *param_4 = CONCAT17(uVar93,CONCAT16(uVar72,CONCAT15((char)uVar21,
                                                                    CONCAT14((char)uVar2,
                                                                             CONCAT13(uVar92,
                                                  CONCAT12(uVar70,CONCAT11(uVar62,uVar56))))))) ^
                           0x8080808080808080;
                param_4[3] = CONCAT17(uVar99,CONCAT16(uVar84,CONCAT15((char)uVar26,
                                                                      CONCAT14((char)uVar20,
                                                                               CONCAT13(uVar98,
                                                  CONCAT12(uVar82,CONCAT11((char)uVar25,(char)uVar19
                                                                          ))))))) ^
                             0x8080808080808080;
                param_4[2] = CONCAT17(uVar97,CONCAT16(uVar80,CONCAT15((char)uVar24,
                                                                      CONCAT14((char)uVar18,
                                                                               CONCAT13(uVar96,
                                                  CONCAT12(uVar78,(short)(CONCAT12((char)uVar23,
                                                                                   CONCAT11((char)
                                                  uVar17,uVar66)) >> 8))))))) ^ 0x8080808080808080;
                uVar53 = ((undefined8 *)((long)puVar48 + uVar50))[1];
                uVar56 = (undefined1)uVar53;
                uVar62 = (undefined1)((ulong)uVar53 >> 8);
                uVar66 = (undefined1)((ulong)uVar53 >> 0x10);
                uVar86 = (undefined1)((ulong)uVar53 >> 0x18);
                uVar87 = (undefined1)((ulong)uVar53 >> 0x20);
                uVar88 = (undefined1)((ulong)uVar53 >> 0x28);
                uVar89 = (undefined1)((ulong)uVar53 >> 0x30);
                uVar90 = (undefined1)((ulong)uVar53 >> 0x38);
                uVar53 = *(undefined8 *)((long)puVar48 + uVar50);
                uVar70 = (undefined1)uVar53;
                uVar72 = (undefined1)((ulong)uVar53 >> 8);
                uVar74 = (undefined1)((ulong)uVar53 >> 0x10);
                uVar76 = (undefined1)((ulong)uVar53 >> 0x18);
                uVar78 = (undefined1)((ulong)uVar53 >> 0x20);
                uVar80 = (undefined1)((ulong)uVar53 >> 0x28);
                uVar82 = (undefined1)((ulong)uVar53 >> 0x30);
                uVar84 = (undefined1)((ulong)uVar53 >> 0x38);
                puVar6 = (undefined8 *)((long)puVar48 + lVar47);
                uVar53 = puVar6[1];
                uVar100 = (undefined1)uVar53;
                uVar101 = (undefined1)((ulong)uVar53 >> 8);
                uVar102 = (undefined1)((ulong)uVar53 >> 0x10);
                uVar103 = (undefined1)((ulong)uVar53 >> 0x18);
                uVar104 = (undefined1)((ulong)uVar53 >> 0x20);
                uVar106 = (undefined1)((ulong)uVar53 >> 0x28);
                uVar108 = (undefined1)((ulong)uVar53 >> 0x30);
                uVar110 = (undefined1)((ulong)uVar53 >> 0x38);
                uVar53 = *puVar6;
                uVar92 = (undefined1)uVar53;
                uVar93 = (undefined1)((ulong)uVar53 >> 8);
                uVar94 = (undefined1)((ulong)uVar53 >> 0x10);
                uVar95 = (undefined1)((ulong)uVar53 >> 0x18);
                uVar96 = (undefined1)((ulong)uVar53 >> 0x20);
                uVar97 = (undefined1)((ulong)uVar53 >> 0x28);
                uVar98 = (undefined1)((ulong)uVar53 >> 0x30);
                uVar99 = (undefined1)((ulong)uVar53 >> 0x38);
                param_4 = param_4 + lVar43 * 4;
                uVar51 = uVar51 + 2;
                Hint_Prefetch(param_4,2,0,0);
                Hint_Prefetch(param_4 + 2,2,0,0);
                param_4[1] = CONCAT17(uVar67,CONCAT16(uVar77,CONCAT15(uVar69,CONCAT14((char)uVar29,
                                                                                      CONCAT13(
                                                  uVar65,CONCAT12(uVar75,CONCAT11((char)uVar35,
                                                                                  (char)uVar28))))))
                                     ) ^ 0x8080808080808080;
                *param_4 = CONCAT17(uVar64,CONCAT16(uVar73,CONCAT15((char)uVar34,
                                                                    CONCAT14((char)uVar27,
                                                                             CONCAT13(uVar63,
                                                  CONCAT12(uVar71,CONCAT11(uVar68,uVar61))))))) ^
                           0x8080808080808080;
                param_4[3] = CONCAT17(uVar111,CONCAT16(uVar60,CONCAT15((char)uVar39,
                                                                       CONCAT14((char)uVar33,
                                                                                CONCAT13(uVar109,
                                                  CONCAT12(uVar59,CONCAT11((char)uVar38,(char)uVar32
                                                                          ))))))) ^
                             0x8080808080808080;
                param_4[2] = CONCAT17(uVar107,CONCAT16(uVar58,CONCAT15((char)uVar37,
                                                                       CONCAT14((char)uVar31,
                                                                                CONCAT13(uVar105,
                                                  CONCAT12(uVar57,(short)(CONCAT12((char)uVar36,
                                                                                   CONCAT11((char)
                                                  uVar30,uVar69)) >> 8))))))) ^ 0x8080808080808080;
                param_4 = param_4 + lVar43 * 4;
                puVar48 = puVar48 + 2;
                uVar71 = uVar56;
                uVar73 = uVar62;
                uVar75 = uVar66;
                uVar77 = uVar86;
                uVar57 = uVar87;
                uVar58 = uVar88;
                uVar59 = uVar89;
                uVar60 = uVar90;
                uVar63 = uVar100;
                uVar64 = uVar101;
                uVar65 = uVar102;
                uVar67 = uVar103;
                uVar105 = uVar104;
                uVar107 = uVar106;
                uVar109 = uVar108;
                uVar111 = uVar110;
              } while ((int)uVar51 < (int)(uVar5 - 1));
              uVar51 = uVar5 & 0xfffffffe;
            }
            uVar71 = (undefined1)((ulong)param_2 >> 0x18);
            Hint_Prefetch(param_4,2,0,0);
            Hint_Prefetch(param_4 + 2,2,0,0);
            param_4[1] = CONCAT17(uVar95,CONCAT16(uVar76,CONCAT15(uVar71,CONCAT14((char)((ulong)
                                                  uVar55 >> 0x18),
                                                  CONCAT13(uVar94,CONCAT12(uVar74,CONCAT11((char)((
                                                  ulong)param_2 >> 0x10),
                                                  (char)((ulong)uVar55 >> 0x10)))))))) ^
                         0x8080808080808080;
            *param_4 = CONCAT17(uVar93,CONCAT16(uVar72,CONCAT15((char)((ulong)param_2 >> 8),
                                                                CONCAT14((char)((ulong)uVar55 >> 8),
                                                                         CONCAT13(uVar92,CONCAT12(
                                                  uVar70,CONCAT11((char)param_2,(char)uVar55)))))))
                       ^ 0x8080808080808080;
            param_4[3] = CONCAT17(uVar99,CONCAT16(uVar84,CONCAT15((char)((ulong)param_2 >> 0x38),
                                                                  CONCAT14((char)((ulong)uVar55 >>
                                                                                 0x38),
                                                                           CONCAT13(uVar98,CONCAT12(
                                                  uVar82,CONCAT11((char)((ulong)param_2 >> 0x30),
                                                                  (char)((ulong)uVar55 >> 0x30))))))
                                                 )) ^ 0x8080808080808080;
            param_4[2] = CONCAT17(uVar97,CONCAT16(uVar80,CONCAT15((char)((ulong)param_2 >> 0x28),
                                                                  CONCAT14((char)((ulong)uVar55 >>
                                                                                 0x28),
                                                                           CONCAT13(uVar96,CONCAT12(
                                                  uVar78,(short)(CONCAT12((char)((ulong)param_2 >>
                                                                                0x20),
                                                                          CONCAT11((char)((ulong)
                                                  uVar55 >> 0x20),uVar71)) >> 8))))))) ^
                         0x8080808080808080;
            uVar71 = (undefined1)((ulong)uVar54 >> 0x18);
            param_4 = param_4 + lVar43 * 4;
            Hint_Prefetch(param_4,2,0,0);
            Hint_Prefetch(param_4 + 2,2,0,0);
            param_4[1] = CONCAT17(uVar103,CONCAT16(uVar86,CONCAT15(uVar71,CONCAT14((char)((ulong)
                                                  uVar91 >> 0x18),
                                                  CONCAT13(uVar102,CONCAT12(uVar66,CONCAT11((char)((
                                                  ulong)uVar54 >> 0x10),
                                                  (char)((ulong)uVar91 >> 0x10)))))))) ^
                         0x8080808080808080;
            *param_4 = CONCAT17(uVar101,CONCAT16(uVar62,CONCAT15((char)((ulong)uVar54 >> 8),
                                                                 CONCAT14((char)((ulong)uVar91 >> 8)
                                                                          ,CONCAT13(uVar100,CONCAT12
                                                  (uVar56,CONCAT11((char)uVar54,(char)uVar91)))))))
                       ^ 0x8080808080808080;
            param_4[3] = CONCAT17(uVar110,CONCAT16(uVar90,CONCAT15((char)((ulong)uVar54 >> 0x38),
                                                                   CONCAT14((char)((ulong)uVar91 >>
                                                                                  0x38),
                                                                            CONCAT13(uVar108,
                                                  CONCAT12(uVar89,CONCAT11((char)((ulong)uVar54 >>
                                                                                 0x30),
                                                                           (char)((ulong)uVar91 >>
                                                                                 0x30)))))))) ^
                         0x8080808080808080;
            param_4[2] = CONCAT17(uVar106,CONCAT16(uVar88,CONCAT15((char)((ulong)uVar54 >> 0x28),
                                                                   CONCAT14((char)((ulong)uVar91 >>
                                                                                  0x28),
                                                                            CONCAT13(uVar104,
                                                  CONCAT12(uVar87,(short)(CONCAT12((char)((ulong)
                                                  uVar54 >> 0x20),
                                                  CONCAT11((char)((ulong)uVar91 >> 0x20),uVar71)) >>
                                                  8))))))) ^ 0x8080808080808080;
            param_4 = param_4 + lVar43 * 4;
            if ((int)uVar51 < (int)uVar5) {
LAB_002d8354:
              iVar52 = uVar5 - uVar51;
              do {
                uVar53 = *puVar48;
                param_2 = *(undefined8 *)((long)puVar48 + lVar46);
                uVar54 = *(undefined8 *)((long)puVar48 + uVar50);
                uVar55 = *(undefined8 *)((long)puVar48 + lVar47);
                auVar11._1_11_ = in_q17._5_11_;
                auVar11[0] = (char)((ulong)uVar53 >> 0x10);
                auVar120._0_6_ = auVar11._0_6_ << 0x20;
                uVar71 = (undefined1)((ulong)uVar53 >> 0x18);
                auVar120._7_9_ = in_q17._7_9_;
                auVar120[6] = uVar71;
                uVar73 = (undefined1)((ulong)uVar53 >> 0x20);
                in_q17._0_8_ = CONCAT17((char)((ulong)uVar55 >> 0x28),
                                        CONCAT16((char)((ulong)uVar54 >> 0x28),
                                                 CONCAT15((char)((ulong)param_2 >> 0x28),
                                                          CONCAT14((char)((ulong)uVar53 >> 0x28),
                                                                   CONCAT13((char)((ulong)uVar55 >>
                                                                                  0x20),
                                                                            CONCAT12((char)((ulong)
                                                  uVar54 >> 0x20),
                                                  CONCAT11((char)((ulong)param_2 >> 0x20),uVar73))))
                                                  ))) ^ 0x8080808080808080;
                in_q17[8] = (byte)((ulong)uVar53 >> 0x30) ^ 0x80;
                in_q17[9] = (byte)((ulong)param_2 >> 0x30) ^ 0x80;
                in_q17[10] = (byte)((ulong)uVar54 >> 0x30) ^ 0x80;
                in_q17[0xb] = (byte)((ulong)uVar55 >> 0x30) ^ 0x80;
                in_q17[0xc] = (byte)((ulong)uVar53 >> 0x38) ^ 0x80;
                in_q17[0xd] = (byte)((ulong)param_2 >> 0x38) ^ 0x80;
                in_q17[0xe] = (byte)((ulong)uVar54 >> 0x38) ^ 0x80;
                in_q17[0xf] = (byte)((ulong)uVar55 >> 0x38) ^ 0x80;
                puVar48 = puVar48 + 1;
                Hint_Prefetch(param_4,2,0,0);
                Hint_Prefetch(param_4 + 2,2,0,0);
                iVar52 = iVar52 + -1;
                param_4[1] = CONCAT17((char)((ulong)uVar55 >> 0x18),
                                      CONCAT16((char)((ulong)uVar54 >> 0x18),
                                               CONCAT15((char)((ulong)param_2 >> 0x18),
                                                        CONCAT14(uVar71,CONCAT13((char)((ulong)
                                                  uVar55 >> 0x10),
                                                  CONCAT12((char)((ulong)uVar54 >> 0x10),
                                                           (short)(CONCAT15((char)((ulong)param_2 >>
                                                                                  0x10),
                                                                            (int5)(CONCAT18(uVar73,
                                                  auVar120._0_8_) >> 0x20) << 0x20) >> 0x20))))))) ^
                             0x8080808080808080;
                *param_4 = CONCAT17((char)((ulong)uVar55 >> 8),
                                    CONCAT16((char)((ulong)uVar54 >> 8),
                                             CONCAT15((char)((ulong)param_2 >> 8),
                                                      CONCAT14((char)((ulong)uVar53 >> 8),
                                                               CONCAT13((char)uVar55,
                                                                        CONCAT12((char)uVar54,
                                                                                 CONCAT11((char)
                                                  param_2,(char)uVar53))))))) ^ 0x8080808080808080;
                param_4[3] = in_q17._8_8_;
                param_4[2] = in_q17._0_8_;
                param_4 = param_4 + lVar43 * 4;
              } while (iVar52 != 0);
            }
          }
          iVar49 = iVar49 + 1;
          param_4 = (ulong *)((long)param_4 + lVar41);
          puVar48 = (undefined8 *)((long)puVar48 + (long)(int)(iVar44 * 4 + uVar5 * -8));
        } while (iVar49 != iVar4);
      }
      if (iVar4 < iVar3) {
        puVar40 = param_4;
        uVar51 = uVar5;
        if (0 < (int)uVar5) {
          do {
            uVar71 = 0x80;
            uVar73 = 0x80;
            uVar75 = 0x80;
            uVar77 = 0x80;
            bVar79 = 0x80;
            bVar81 = 0x80;
            bVar83 = 0x80;
            bVar85 = 0x80;
            if ((1 < (int)uVar14) &&
               (param_2 = *(undefined8 *)((long)puVar48 + lVar46), (int)uVar14 == 3)) {
              uVar53 = *(undefined8 *)((long)puVar48 + uVar50);
              uVar71 = (undefined1)uVar53;
              uVar73 = (undefined1)((ulong)uVar53 >> 8);
              uVar75 = (undefined1)((ulong)uVar53 >> 0x10);
              uVar77 = (undefined1)((ulong)uVar53 >> 0x18);
              bVar79 = (byte)((ulong)uVar53 >> 0x20);
              bVar81 = (byte)((ulong)uVar53 >> 0x28);
              bVar83 = (byte)((ulong)uVar53 >> 0x30);
              bVar85 = (byte)((ulong)uVar53 >> 0x38);
            }
            uVar53 = *puVar48;
            Hint_Prefetch(puVar40,2,0,0);
            uVar57 = (undefined1)uVar53;
            uVar58 = (undefined1)((ulong)uVar53 >> 8);
            uVar59 = (undefined1)((ulong)uVar53 >> 0x10);
            uVar60 = (undefined1)((ulong)uVar53 >> 0x18);
            uVar63 = (undefined1)param_2;
            uVar64 = (undefined1)((ulong)param_2 >> 8);
            uVar65 = (undefined1)((ulong)param_2 >> 0x10);
            uVar67 = (undefined1)((ulong)param_2 >> 0x18);
            bVar112 = (byte)((ulong)uVar53 >> 0x20) ^ 0x80;
            bVar113 = (byte)((ulong)param_2 >> 0x20) ^ 0x80;
            bVar114 = (byte)((ulong)uVar53 >> 0x28) ^ 0x80;
            bVar115 = (byte)((ulong)param_2 >> 0x28) ^ 0x80;
            bVar116 = (byte)((ulong)uVar53 >> 0x30) ^ 0x80;
            bVar117 = (byte)((ulong)param_2 >> 0x30) ^ 0x80;
            bVar118 = (byte)((ulong)uVar53 >> 0x38) ^ 0x80;
            bVar119 = (byte)((ulong)param_2 >> 0x38) ^ 0x80;
            auVar7[8] = bVar112;
            auVar7._0_8_ = CONCAT17(uVar67,CONCAT16(uVar60,CONCAT15(uVar65,CONCAT14(uVar59,CONCAT13(
                                                  uVar64,CONCAT12(uVar58,CONCAT11(uVar63,uVar57)))))
                                                  )) ^ 0x8080808080808080;
            auVar7[9] = bVar113;
            auVar7[10] = bVar114;
            auVar7[0xb] = bVar115;
            auVar7[0xc] = bVar116;
            auVar7[0xd] = bVar117;
            auVar7[0xe] = bVar118;
            auVar7[0xf] = bVar119;
            auVar8[8] = bVar112;
            auVar8._0_8_ = CONCAT17(uVar67,CONCAT16(uVar60,CONCAT15(uVar65,CONCAT14(uVar59,CONCAT13(
                                                  uVar64,CONCAT12(uVar58,CONCAT11(uVar63,uVar57)))))
                                                  )) ^ 0x8080808080808080;
            auVar8[9] = bVar113;
            auVar8[10] = bVar114;
            auVar8[0xb] = bVar115;
            auVar8[0xc] = bVar116;
            auVar8[0xd] = bVar117;
            auVar8[0xe] = bVar118;
            auVar8[0xf] = bVar119;
            auVar120 = NEON_ext(auVar7,auVar8,8,1);
            Hint_Prefetch(puVar40 + 2,2,0,0);
            uVar51 = uVar51 - 1;
            *(ushort *)puVar40 = CONCAT11(uVar63,uVar57) ^ 0x8080;
            *(ushort *)((long)puVar40 + 2) = CONCAT11(0x80,uVar71) ^ 0x8080;
            *(ushort *)((long)puVar40 + 4) = CONCAT11(uVar64,uVar58) ^ 0x8080;
            *(ushort *)((long)puVar40 + 6) = CONCAT11(0x80,uVar73) ^ 0x8080;
            *(ushort *)(puVar40 + 1) = CONCAT11(uVar65,uVar59) ^ 0x8080;
            *(ushort *)((long)puVar40 + 10) = CONCAT11(0x80,uVar75) ^ 0x8080;
            *(ushort *)((long)puVar40 + 0xc) = CONCAT11(uVar67,uVar60) ^ 0x8080;
            *(ushort *)((long)puVar40 + 0xe) = CONCAT11(0x80,uVar77) ^ 0x8080;
            param_4 = puVar40 + lVar43 * 4;
            auVar9[8] = bVar79 ^ 0x80;
            auVar9._0_8_ = CONCAT17(0x80,CONCAT16(uVar77,CONCAT15(0x80,CONCAT14(uVar75,CONCAT13(0x80
                                                  ,CONCAT12(uVar73,CONCAT11(0x80,uVar71))))))) ^
                           0x8080808080808080;
            auVar9[9] = 0;
            auVar9[10] = bVar81 ^ 0x80;
            auVar9[0xb] = 0;
            auVar9[0xc] = bVar83 ^ 0x80;
            auVar9[0xd] = 0;
            auVar9[0xe] = bVar85 ^ 0x80;
            auVar9[0xf] = 0;
            auVar10[8] = bVar79 ^ 0x80;
            auVar10._0_8_ =
                 CONCAT17(0x80,CONCAT16(uVar77,CONCAT15(0x80,CONCAT14(uVar75,CONCAT13(0x80,CONCAT12(
                                                  uVar73,CONCAT11(0x80,uVar71))))))) ^
                 0x8080808080808080;
            auVar10[9] = 0;
            auVar10[10] = bVar81 ^ 0x80;
            auVar10[0xb] = 0;
            auVar10[0xc] = bVar83 ^ 0x80;
            auVar10[0xd] = 0;
            auVar10[0xe] = bVar85 ^ 0x80;
            auVar10[0xf] = 0;
            in_q17 = NEON_ext(auVar9,auVar10,8,1);
            *(short *)(puVar40 + 2) = auVar120._0_2_;
            *(short *)((long)puVar40 + 0x12) = in_q17._0_2_;
            *(short *)((long)puVar40 + 0x14) = auVar120._2_2_;
            *(short *)((long)puVar40 + 0x16) = in_q17._2_2_;
            *(short *)(puVar40 + 3) = auVar120._4_2_;
            *(short *)((long)puVar40 + 0x1a) = in_q17._4_2_;
            *(short *)((long)puVar40 + 0x1c) = auVar120._6_2_;
            *(short *)((long)puVar40 + 0x1e) = in_q17._6_2_;
            puVar40 = param_4;
            puVar48 = puVar48 + 1;
          } while (uVar51 != 0);
        }
        param_4 = (ulong *)((long)param_4 + lVar41);
      }
      iVar42 = iVar42 + 1;
      param_4 = (ulong *)((long)param_4 + ((long)(int)uVar13 - (long)(iVar3 * 0x20)));
      param_3 = (undefined8 *)((long)param_3 + (long)(int)uVar15);
    } while (iVar42 != (int)uVar12);
  }
  return;
}

