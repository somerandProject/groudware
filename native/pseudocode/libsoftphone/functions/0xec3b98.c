// rea decompile_all
// name: FUN_00ec3b98
// address: 0xec3b98
// body: available
// range: 0xec3b98-0xec473f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ec454c) */
/* WARNING: Removing unreachable block (ram,0x00ec4560) */
/* WARNING: Removing unreachable block (ram,0x00ec4568) */
/* WARNING: Removing unreachable block (ram,0x00ec4570) */
/* WARNING: Removing unreachable block (ram,0x00ec4584) */
/* WARNING: Removing unreachable block (ram,0x00ec3dc0) */
/* WARNING: Removing unreachable block (ram,0x00ec3ddc) */
/* WARNING: Removing unreachable block (ram,0x00ec3de8) */
/* WARNING: Removing unreachable block (ram,0x00ec3df0) */
/* WARNING: Removing unreachable block (ram,0x00ec3e0c) */
/* WARNING: Removing unreachable block (ram,0x00ec3e18) */
/* WARNING: Removing unreachable block (ram,0x00ec3e20) */
/* WARNING: Removing unreachable block (ram,0x00ec3e38) */
/* WARNING: Removing unreachable block (ram,0x00ec3fe4) */
/* WARNING: Removing unreachable block (ram,0x00ec3ff8) */
/* WARNING: Removing unreachable block (ram,0x00ec4594) */
/* WARNING: Removing unreachable block (ram,0x00ec45a8) */
/* WARNING: Removing unreachable block (ram,0x00ec45b0) */
/* WARNING: Removing unreachable block (ram,0x00ec45b8) */
/* WARNING: Removing unreachable block (ram,0x00ec45cc) */
/* WARNING: Removing unreachable block (ram,0x00ec45d4) */
/* WARNING: Removing unreachable block (ram,0x00ec45dc) */
/* WARNING: Removing unreachable block (ram,0x00ec45f0) */
/* WARNING: Removing unreachable block (ram,0x00ec45f8) */
/* WARNING: Removing unreachable block (ram,0x00ec4600) */
/* WARNING: Removing unreachable block (ram,0x00ec4614) */
/* WARNING: Removing unreachable block (ram,0x00ec461c) */
/* WARNING: Removing unreachable block (ram,0x00ec4624) */
/* WARNING: Removing unreachable block (ram,0x00ec4638) */
/* WARNING: Removing unreachable block (ram,0x00ec4640) */
/* WARNING: Removing unreachable block (ram,0x00ec4648) */
/* WARNING: Removing unreachable block (ram,0x00ec465c) */
/* WARNING: Removing unreachable block (ram,0x00ec4664) */
/* WARNING: Removing unreachable block (ram,0x00ec466c) */
/* WARNING: Removing unreachable block (ram,0x00ec4680) */

bool FUN_00ec3b98(undefined1 param_1 [16],undefined8 param_2,long *param_3,undefined8 param_4,
                 undefined8 *param_5,undefined4 param_6)

{
  long *plVar1;
  ulong uVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  char *pcVar14;
  long lVar15;
  ulong uVar16;
  char *pcVar17;
  ulong uVar18;
  void *pvVar19;
  char *pcVar20;
  ulong uVar21;
  undefined4 uVar22;
  uint5 uVar23;
  ulong uVar24;
  undefined4 uVar25;
  uint5 uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  char *local_d0;
  int local_c8;
  char *local_b0;
  int local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  char *local_90;
  int local_88;
  
  iVar5 = *(int *)(param_5 + 0x20);
  if (iVar5 != 0) {
    local_d0 = "p2p:";
    local_c8 = 4;
    FUN_0121c414(&local_90,&local_d0);
    puVar11 = (undefined4 *)*param_3;
    local_a0 = &DAT_002bc31a;
    if (puVar11 != (undefined4 *)0x0) {
      local_a0 = puVar11;
    }
    local_98 = puVar11[-1];
                    /* try { // try from 00ec3c14 to 00ec3c23 has its CatchHandler @ 00ec47f8 */
    FUN_0121d03c(&local_90,&local_a0);
    lVar8 = FUN_0121b69c();
    lVar12 = *param_3;
    *param_3 = lVar8;
    if (*(int *)(lVar12 + -4) != 0) {
      pvVar19 = (void *)(lVar12 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
      if (iVar7 == 1) {
        operator_delete__(pvVar19);
      }
    }
    FUN_0121c4d4(&local_90);
    plVar1 = param_3 + 4;
    local_c8 = 0x23;
    local_d0 = "http://www.google.com/transport/p2p";
    uVar9 = FUN_0121b4a8(&local_d0);
    local_d0 = "xmlns:p2p";
    local_c8 = 9;
                    /* try { // try from 00ec3c94 to 00ec3c9f has its CatchHandler @ 00ec47e8 */
    lVar8 = FUN_008ad5b4(plVar1,&local_d0);
    lVar12 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar9;
    if (*(int *)(lVar12 + -4) != 0) {
      pvVar19 = (void *)(lVar12 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
      if (iVar7 == 1) {
        operator_delete__(pvVar19);
      }
    }
    local_c8 = 0x37;
    local_d0 = "http://www.acrobits.cz/siplib/xmpp/jingle/transport/ice";
                    /* try { // try from 00ec3ce4 to 00ec3ceb has its CatchHandler @ 00ec47d4 */
    uVar9 = FUN_0121b4a8(&local_d0);
    local_d0 = "xmlns:acrobits";
    local_c8 = 0xe;
                    /* try { // try from 00ec3d04 to 00ec3d0f has its CatchHandler @ 00ec4794 */
    lVar8 = FUN_008ad5b4(plVar1,&local_d0);
    lVar12 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar9;
    if (*(int *)(lVar12 + -4) != 0) {
      pvVar19 = (void *)(lVar12 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
      if (iVar7 == 1) {
        operator_delete__(pvVar19);
      }
    }
    local_c8 = 5;
    local_d0 = "false";
                    /* try { // try from 00ec3d54 to 00ec3d5b has its CatchHandler @ 00ec4780 */
    uVar9 = FUN_0121b4a8(&local_d0);
    local_d0 = "acrobits:expect-more-candidates";
    local_c8 = 0x1f;
                    /* try { // try from 00ec3d74 to 00ec3d7f has its CatchHandler @ 00ec4740 */
    lVar8 = FUN_008ad5b4(plVar1,&local_d0);
    lVar12 = *(long *)(lVar8 + 8);
    *(undefined8 *)(lVar8 + 8) = uVar9;
    if (*(int *)(lVar12 + -4) != 0) {
      pvVar19 = (void *)(lVar12 + -8);
      iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
      if (iVar7 == 1) {
        operator_delete__(pvVar19);
      }
    }
    if (*(int *)(param_5 + 0x20) != 0) {
      uVar21 = 0;
      pcVar20 = (char *)((ulong)&local_d0 | 4);
      do {
        lVar12 = param_5[0x1f];
        local_d0 = "p2p:candidate";
        local_c8 = 0xd;
        local_90 = (char *)FUN_0121b4a8(&local_d0);
                    /* try { // try from 00ec3eb0 to 00ec3ebb has its CatchHandler @ 00ec4a74 */
        lVar8 = FUN_0122afdc(param_3 + 2,&local_90);
        if (*(int *)(local_90 + -4) != 0) {
          pcVar17 = local_90 + -8;
          iVar7 = FUN_013a0a00(0xffffffff,pcVar17);
          if (iVar7 == 1) {
            operator_delete__(pcVar17);
          }
        }
        puVar13 = (undefined8 *)(lVar12 + uVar21 * 0xa0);
        if (*(int *)(param_5 + 1) == 5) {
          piVar4 = &DAT_002bc31a;
          if ((int *)*param_5 != (int *)0x0) {
            piVar4 = (int *)*param_5;
          }
          if (*piVar4 != 0x65646976 || (char)piVar4[1] != 'o') goto LAB_00ec3f30;
          if (*(int *)(lVar12 + uVar21 * 0xa0 + 8) == 1) {
            pcVar14 = (char *)*puVar13;
            pcVar17 = "";
            if (pcVar14 != (char *)0x0) {
              pcVar17 = pcVar14;
            }
            if (*pcVar17 != '1') goto LAB_00ec46c4;
            local_c8 = 9;
            local_d0 = "video_rtp";
          }
          else {
LAB_00ec46c4:
            local_c8 = 10;
            local_d0 = "video_rtcp";
          }
          uVar9 = FUN_0121b4a8(&local_d0);
          local_d0 = "name";
          local_c8 = 4;
                    /* try { // try from 00ec46fc to 00ec4707 has its CatchHandler @ 00ec4804 */
          lVar10 = FUN_008ad5b4(lVar8 + 0x20,&local_d0);
        }
        else {
LAB_00ec3f30:
          if (*(int *)(lVar12 + uVar21 * 0xa0 + 8) == 1) {
            pcVar14 = (char *)*puVar13;
            pcVar17 = "";
            if (pcVar14 != (char *)0x0) {
              pcVar17 = pcVar14;
            }
            if (*pcVar17 != '1') goto LAB_00ec3f68;
            local_c8 = 3;
            local_d0 = "rtp";
          }
          else {
LAB_00ec3f68:
            local_c8 = 4;
            local_d0 = "rtcp";
          }
          uVar9 = FUN_0121b4a8(&local_d0);
          local_d0 = "name";
          local_c8 = 4;
                    /* try { // try from 00ec3fa0 to 00ec3fab has its CatchHandler @ 00ec4808 */
          lVar10 = FUN_008ad5b4(lVar8 + 0x20,&local_d0);
        }
        lVar15 = *(long *)(lVar10 + 8);
        *(undefined8 *)(lVar10 + 8) = uVar9;
        if (*(int *)(lVar15 + -4) != 0) {
          pvVar19 = (void *)(lVar15 + -8);
          iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
          if (iVar7 == 1) {
            operator_delete__(pvVar19);
          }
        }
        uVar9 = FUN_0121c350(&local_b0,lVar12 + uVar21 * 0xa0 + 0x30,0,0x7fffffff);
        lVar10 = (long)local_a8;
        if (local_a8 != 0) {
          lVar15 = lVar10;
          if (2 < local_a8 - 1U) {
            uVar2 = (ulong)(local_a8 - 1U) + 1;
            uVar16 = uVar2 & 0x1fffffffc;
            lVar15 = lVar10 - uVar16;
            pcVar17 = local_b0 + lVar10 + -2;
            uVar18 = uVar16;
            do {
              uVar18 = uVar18 - 4;
              uVar22 = (undefined4)CONCAT71((int7)((ulong)uVar9 >> 8),pcVar17[1]);
              uVar23 = CONCAT14(*pcVar17,uVar22);
              uVar24 = CONCAT35((int3)((ulong)uVar9 >> 0x28),uVar23);
              uVar25 = (undefined4)CONCAT71((int7)((ulong)param_2 >> 8),pcVar17[-1]);
              uVar26 = CONCAT14(pcVar17[-2],uVar25);
              uVar27 = CONCAT35((int3)((ulong)param_2 >> 0x28),uVar26);
              uVar28 = (ulong)uVar23 & 0xff000000ff;
              uVar29 = (ulong)uVar26 & 0xff000000ff;
              uVar9 = NEON_rev64(uVar24 ^ (uVar24 ^ (CONCAT44((int)(uVar24 >> 0x20),uVar22) |
                                                    0x2000000020)) &
                                          CONCAT44(-(uint)((int)(uVar28 >> 0x20) - 0x41U < 0x1a),
                                                   -(uint)((int)uVar28 - 0x41U < 0x1a)),4);
              param_2 = NEON_rev64(uVar27 ^ (uVar27 ^ (CONCAT44((int)(uVar27 >> 0x20),uVar25) |
                                                      0x2000000020)) &
                                            CONCAT44(-(uint)((int)(uVar29 >> 0x20) - 0x41U < 0x1a),
                                                     -(uint)((int)uVar29 - 0x41U < 0x1a)),4);
              *pcVar17 = (char)uVar9;
              pcVar17[-2] = (char)param_2;
              pcVar17[1] = (char)((ulong)uVar9 >> 0x20);
              pcVar17[-1] = (char)((ulong)param_2 >> 0x20);
              pcVar17 = pcVar17 + -4;
            } while (uVar18 != 0);
            if (uVar2 == uVar16) goto LAB_00ec40fc;
          }
          do {
            bVar6 = local_b0[lVar15 + -1];
            lVar10 = lVar15 + -1;
            bVar3 = bVar6 | 0x20;
            if (0x19 < bVar6 - 0x41) {
              bVar3 = bVar6;
            }
            local_b0[lVar15 + -1] = bVar3;
            lVar15 = lVar10;
          } while ((int)lVar10 != 0);
        }
LAB_00ec40fc:
        lVar10 = lVar12 + uVar21 * 0xa0;
        pcVar17 = *(char **)(lVar10 + 0x10);
        local_c8 = *(undefined4 *)(lVar10 + 0x18);
        local_d0 = "";
        if (pcVar17 != (char *)0x0) {
          local_d0 = pcVar17;
        }
                    /* try { // try from 00ec4118 to 00ec411f has its CatchHandler @ 00ec4a6c */
        uVar9 = FUN_0121b4a8(&local_d0);
        lVar8 = lVar8 + 0x20;
        local_d0 = "username";
        local_c8 = 8;
                    /* try { // try from 00ec413c to 00ec4147 has its CatchHandler @ 00ec4a5c */
        lVar10 = FUN_008ad5b4(lVar8,&local_d0);
        lVar15 = *(long *)(lVar10 + 8);
        *(undefined8 *)(lVar10 + 8) = uVar9;
        if (*(int *)(lVar15 + -4) != 0) {
          pvVar19 = (void *)(lVar15 + -8);
          iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
          if (iVar7 == 1) {
            operator_delete__(pvVar19);
          }
        }
        lVar10 = lVar12 + uVar21 * 0xa0;
        pcVar17 = *(char **)(lVar10 + 0x20);
        local_c8 = *(undefined4 *)(lVar10 + 0x28);
        local_d0 = "";
        if (pcVar17 != (char *)0x0) {
          local_d0 = pcVar17;
        }
                    /* try { // try from 00ec4194 to 00ec419b has its CatchHandler @ 00ec4a1c */
        uVar9 = FUN_0121b4a8(&local_d0);
        local_d0 = "password";
        local_c8 = 8;
                    /* try { // try from 00ec41b4 to 00ec41bf has its CatchHandler @ 00ec4a14 */
        lVar10 = FUN_008ad5b4(lVar8,&local_d0);
        lVar15 = *(long *)(lVar10 + 8);
        *(undefined8 *)(lVar10 + 8) = uVar9;
        if (*(int *)(lVar15 + -4) != 0) {
          pvVar19 = (void *)(lVar15 + -8);
          iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
          if (iVar7 == 1) {
            operator_delete__(pvVar19);
          }
        }
        local_d0 = "";
        if (local_b0 != (char *)0x0) {
          local_d0 = local_b0;
        }
        local_c8 = local_a8;
                    /* try { // try from 00ec4208 to 00ec420f has its CatchHandler @ 00ec49dc */
        uVar9 = FUN_0121b4a8(&local_d0);
        local_d0 = "protocol";
        local_c8 = 8;
                    /* try { // try from 00ec4228 to 00ec4233 has its CatchHandler @ 00ec49a8 */
        lVar10 = FUN_008ad5b4(lVar8,&local_d0);
        lVar15 = *(long *)(lVar10 + 8);
        *(undefined8 *)(lVar10 + 8) = uVar9;
        if (*(int *)(lVar15 + -4) != 0) {
          pvVar19 = (void *)(lVar15 + -8);
          iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
          if (iVar7 == 1) {
            operator_delete__(pvVar19);
          }
        }
        lVar10 = lVar12 + uVar21 * 0xa0;
        pcVar17 = *(char **)(lVar10 + 0x80);
        local_c8 = *(undefined4 *)(lVar10 + 0x88);
        local_d0 = "";
        if (pcVar17 != (char *)0x0) {
          local_d0 = pcVar17;
        }
                    /* try { // try from 00ec4280 to 00ec4287 has its CatchHandler @ 00ec499c */
        uVar9 = FUN_0121b4a8(&local_d0);
        local_d0 = "preference";
        local_c8 = 10;
                    /* try { // try from 00ec42a0 to 00ec42ab has its CatchHandler @ 00ec4968 */
        lVar10 = FUN_008ad5b4(lVar8,&local_d0);
        lVar15 = *(long *)(lVar10 + 8);
        *(undefined8 *)(lVar10 + 8) = uVar9;
        if (*(int *)(lVar15 + -4) != 0) {
          pvVar19 = (void *)(lVar15 + -8);
          iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
          if (iVar7 == 1) {
            operator_delete__(pvVar19);
          }
        }
        lVar10 = lVar12 + uVar21 * 0xa0;
        pcVar17 = *(char **)(lVar10 + 0x40);
        local_c8 = *(undefined4 *)(lVar10 + 0x48);
        local_d0 = "";
        if (pcVar17 != (char *)0x0) {
          local_d0 = pcVar17;
        }
                    /* try { // try from 00ec42f8 to 00ec42ff has its CatchHandler @ 00ec495c */
        uVar9 = FUN_0121b4a8(&local_d0);
        local_d0 = "address";
        local_c8 = 7;
                    /* try { // try from 00ec4318 to 00ec4323 has its CatchHandler @ 00ec4920 */
        lVar10 = FUN_008ad5b4(lVar8,&local_d0);
        lVar15 = *(long *)(lVar10 + 8);
        *(undefined8 *)(lVar10 + 8) = uVar9;
        if (*(int *)(lVar15 + -4) != 0) {
          pvVar19 = (void *)(lVar15 + -8);
          iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
          if (iVar7 == 1) {
            operator_delete__(pvVar19);
          }
        }
        lVar10 = lVar12 + uVar21 * 0xa0;
        pcVar17 = *(char **)(lVar10 + 0x50);
        local_c8 = *(undefined4 *)(lVar10 + 0x58);
        local_d0 = "";
        if (pcVar17 != (char *)0x0) {
          local_d0 = pcVar17;
        }
                    /* try { // try from 00ec4370 to 00ec4377 has its CatchHandler @ 00ec4914 */
        uVar9 = FUN_0121b4a8(&local_d0);
        local_d0 = "port";
        local_c8 = 4;
                    /* try { // try from 00ec4390 to 00ec439b has its CatchHandler @ 00ec48dc */
        lVar10 = FUN_008ad5b4(lVar8,&local_d0);
        lVar15 = *(long *)(lVar10 + 8);
        *(undefined8 *)(lVar10 + 8) = uVar9;
        if (*(int *)(lVar15 + -4) != 0) {
          pvVar19 = (void *)(lVar15 + -8);
          iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
          if (iVar7 == 1) {
            operator_delete__(pvVar19);
          }
        }
        lVar10 = lVar12 + uVar21 * 0xa0;
        pcVar17 = *(char **)(lVar10 + 0x60);
        local_c8 = *(undefined4 *)(lVar10 + 0x68);
        local_d0 = "";
        if (pcVar17 != (char *)0x0) {
          local_d0 = pcVar17;
        }
                    /* try { // try from 00ec43e8 to 00ec43ef has its CatchHandler @ 00ec48d0 */
        uVar9 = FUN_0121b4a8(&local_d0);
        local_d0 = "type";
        local_c8 = 4;
                    /* try { // try from 00ec4408 to 00ec4413 has its CatchHandler @ 00ec489c */
        lVar10 = FUN_008ad5b4(lVar8,&local_d0);
        lVar15 = *(long *)(lVar10 + 8);
        *(undefined8 *)(lVar10 + 8) = uVar9;
        if (*(int *)(lVar15 + -4) != 0) {
          pvVar19 = (void *)(lVar15 + -8);
          iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
          if (iVar7 == 1) {
            operator_delete__(pvVar19);
          }
        }
        lVar12 = lVar12 + uVar21 * 0xa0;
        pcVar17 = *(char **)(lVar12 + 0x70);
        local_c8 = *(undefined4 *)(lVar12 + 0x78);
        local_d0 = "";
        if (pcVar17 != (char *)0x0) {
          local_d0 = pcVar17;
        }
                    /* try { // try from 00ec4460 to 00ec4467 has its CatchHandler @ 00ec4890 */
        uVar9 = FUN_0121b4a8(&local_d0);
        local_d0 = "network";
        local_c8 = 7;
                    /* try { // try from 00ec4480 to 00ec448b has its CatchHandler @ 00ec485c */
        lVar12 = FUN_008ad5b4(lVar8,&local_d0);
        lVar10 = *(long *)(lVar12 + 8);
        *(undefined8 *)(lVar12 + 8) = uVar9;
        if (*(int *)(lVar10 + -4) != 0) {
          pvVar19 = (void *)(lVar10 + -8);
          iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
          if (iVar7 == 1) {
            operator_delete__(pvVar19);
          }
        }
        pcVar20[0] = '\0';
        pcVar20[1] = '\0';
        pcVar20[2] = '\0';
        pcVar20[3] = '\0';
        pcVar20[4] = '\0';
        pcVar20[5] = '\0';
        pcVar20[6] = '\0';
        pcVar20[7] = '\0';
        pcVar20[8] = '\0';
        pcVar20[9] = '\0';
        pcVar20[10] = '\0';
        pcVar20[0xb] = '\0';
        pcVar20[0xc] = '\0';
        pcVar20[0xd] = '\0';
        pcVar20[0xe] = '\0';
        pcVar20[0xf] = '\0';
        pcVar20[0xe] = '\0';
        pcVar20[0xf] = '\0';
        pcVar20[0x10] = '\0';
        pcVar20[0x11] = '\0';
        pcVar20[0x12] = '\0';
        pcVar20[0x13] = '\0';
        pcVar20[0x14] = '\0';
        pcVar20[0x15] = '\0';
        local_d0 = (char *)CONCAT44(local_d0._4_4_,1);
                    /* try { // try from 00ec44cc to 00ec44d7 has its CatchHandler @ 00ec4850 */
        FUN_0104f834(&local_d0,param_6);
        local_88 = (int)local_d0 + -1;
                    /* try { // try from 00ec44e8 to 00ec44ef has its CatchHandler @ 00ec484c */
        local_90 = pcVar20;
        uVar9 = FUN_0121b4a8(&local_90);
        local_90 = "generation";
        local_88 = 10;
                    /* try { // try from 00ec4508 to 00ec4513 has its CatchHandler @ 00ec481c */
        lVar8 = FUN_008ad5b4(lVar8,&local_90);
        lVar12 = *(long *)(lVar8 + 8);
        *(undefined8 *)(lVar8 + 8) = uVar9;
        if (*(int *)(lVar12 + -4) != 0) {
          pvVar19 = (void *)(lVar12 + -8);
          iVar7 = FUN_013a0a00(0xffffffff,pvVar19);
          if (iVar7 == 1) {
            operator_delete__(pvVar19);
          }
        }
        FUN_0121c4d4(&local_b0);
        uVar21 = uVar21 + 1;
      } while (uVar21 != *(uint *)(param_5 + 0x20));
    }
  }
  return iVar5 != 0;
}

