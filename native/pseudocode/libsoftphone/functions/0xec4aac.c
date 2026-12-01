// rea decompile_all
// name: FUN_00ec4aac
// address: 0xec4aac
// body: available
// range: 0xec4aac-0xec5ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ec5618) */
/* WARNING: Removing unreachable block (ram,0x00ec5634) */
/* WARNING: Removing unreachable block (ram,0x00ec563c) */
/* WARNING: Removing unreachable block (ram,0x00ec5644) */
/* WARNING: Removing unreachable block (ram,0x00ec5658) */
/* WARNING: Removing unreachable block (ram,0x00ec4e60) */
/* WARNING: Removing unreachable block (ram,0x00ec4e7c) */
/* WARNING: Removing unreachable block (ram,0x00ec4e88) */
/* WARNING: Removing unreachable block (ram,0x00ec4e00) */
/* WARNING: Removing unreachable block (ram,0x00ec4e1c) */
/* WARNING: Removing unreachable block (ram,0x00ec4e28) */
/* WARNING: Removing unreachable block (ram,0x00ec4dd0) */
/* WARNING: Removing unreachable block (ram,0x00ec4dec) */
/* WARNING: Removing unreachable block (ram,0x00ec4df8) */
/* WARNING: Removing unreachable block (ram,0x00ec4e30) */
/* WARNING: Removing unreachable block (ram,0x00ec4e4c) */
/* WARNING: Removing unreachable block (ram,0x00ec4e58) */
/* WARNING: Removing unreachable block (ram,0x00ec4e90) */
/* WARNING: Removing unreachable block (ram,0x00ec4ea8) */
/* WARNING: Removing unreachable block (ram,0x00ec5adc) */
/* WARNING: Removing unreachable block (ram,0x00ec5af0) */
/* WARNING: Removing unreachable block (ram,0x00ec5af8) */
/* WARNING: Removing unreachable block (ram,0x00ec5b00) */
/* WARNING: Removing unreachable block (ram,0x00ec5b14) */
/* WARNING: Removing unreachable block (ram,0x00ec5b1c) */
/* WARNING: Removing unreachable block (ram,0x00ec5b24) */
/* WARNING: Removing unreachable block (ram,0x00ec5b38) */
/* WARNING: Removing unreachable block (ram,0x00ec5698) */
/* WARNING: Removing unreachable block (ram,0x00ec56ac) */
/* WARNING: Removing unreachable block (ram,0x00ec56b4) */
/* WARNING: Removing unreachable block (ram,0x00ec56bc) */
/* WARNING: Removing unreachable block (ram,0x00ec56d0) */
/* WARNING: Removing unreachable block (ram,0x00ec56d8) */
/* WARNING: Removing unreachable block (ram,0x00ec56e0) */
/* WARNING: Removing unreachable block (ram,0x00ec56f4) */
/* WARNING: Removing unreachable block (ram,0x00ec56fc) */
/* WARNING: Removing unreachable block (ram,0x00ec5704) */
/* WARNING: Removing unreachable block (ram,0x00ec5718) */
/* WARNING: Removing unreachable block (ram,0x00ec5720) */
/* WARNING: Removing unreachable block (ram,0x00ec5728) */
/* WARNING: Removing unreachable block (ram,0x00ec573c) */
/* WARNING: Removing unreachable block (ram,0x00ec5744) */
/* WARNING: Removing unreachable block (ram,0x00ec574c) */
/* WARNING: Removing unreachable block (ram,0x00ec5760) */
/* WARNING: Removing unreachable block (ram,0x00ec5768) */
/* WARNING: Removing unreachable block (ram,0x00ec5770) */
/* WARNING: Removing unreachable block (ram,0x00ec5784) */
/* WARNING: Removing unreachable block (ram,0x00ec58a4) */
/* WARNING: Removing unreachable block (ram,0x00ec58b8) */
/* WARNING: Removing unreachable block (ram,0x00ec58c0) */
/* WARNING: Removing unreachable block (ram,0x00ec58c8) */
/* WARNING: Removing unreachable block (ram,0x00ec58dc) */

bool FUN_00ec4aac(undefined1 param_1 [16],undefined8 param_2,long *param_3,undefined8 param_4,
                 long param_5,undefined4 param_6)

{
  long *plVar1;
  ulong uVar2;
  byte bVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  char *pcVar16;
  ulong uVar17;
  void *pvVar18;
  undefined4 *puVar19;
  char *pcVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  ulong uVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  undefined4 uVar26;
  uint5 uVar27;
  ulong uVar28;
  undefined4 uVar29;
  uint5 uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  undefined8 *local_188;
  int local_180;
  char *local_168;
  int local_160;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  long local_e8 [6];
  char *local_b8;
  int local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  char *local_98;
  int local_90;
  
  iVar4 = *(int *)(param_5 + 0xa8);
  if (iVar4 != 0) {
    local_168 = "iudp:";
    local_160 = 5;
    FUN_0121c414(local_e8,&local_168);
    puVar9 = (undefined4 *)*param_3;
    local_a8 = &DAT_002bc31a;
    if (puVar9 != (undefined4 *)0x0) {
      local_a8 = puVar9;
    }
    local_a0 = puVar9[-1];
                    /* try { // try from 00ec4b2c to 00ec4b3b has its CatchHandler @ 00ec5d08 */
    FUN_0121d03c(local_e8,&local_a8);
    lVar7 = FUN_0121b69c();
    lVar10 = *param_3;
    *param_3 = lVar7;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar18 = (void *)(lVar10 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
      if (iVar6 == 1) {
        operator_delete__(pvVar18);
      }
    }
    FUN_0121c4d4(local_e8);
    plVar1 = param_3 + 4;
    local_160 = 0x24;
    local_168 = "urn:xmpp:jingle:transports:ice-udp:1";
    uVar8 = FUN_0121b4a8(&local_168);
    local_168 = "xmlns:iudp";
    local_160 = 10;
                    /* try { // try from 00ec4bac to 00ec4bb7 has its CatchHandler @ 00ec5cf4 */
    lVar7 = FUN_008ad5b4(plVar1,&local_168);
    lVar10 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar8;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar18 = (void *)(lVar10 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
      if (iVar6 == 1) {
        operator_delete__(pvVar18);
      }
    }
    local_160 = 0x37;
    local_168 = "http://www.acrobits.cz/siplib/xmpp/jingle/transport/ice";
                    /* try { // try from 00ec4bfc to 00ec4c03 has its CatchHandler @ 00ec5ce0 */
    uVar8 = FUN_0121b4a8(&local_168);
    local_168 = "xmlns:acrobits";
    local_160 = 0xe;
                    /* try { // try from 00ec4c1c to 00ec4c27 has its CatchHandler @ 00ec5ca0 */
    lVar7 = FUN_008ad5b4(plVar1,&local_168);
    lVar10 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar8;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar18 = (void *)(lVar10 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
      if (iVar6 == 1) {
        operator_delete__(pvVar18);
      }
    }
    local_160 = 5;
    local_168 = "false";
                    /* try { // try from 00ec4c6c to 00ec4c73 has its CatchHandler @ 00ec5c8c */
    uVar8 = FUN_0121b4a8(&local_168);
    local_168 = "acrobits:expect-more-candidates";
    local_160 = 0x1f;
                    /* try { // try from 00ec4c8c to 00ec4c97 has its CatchHandler @ 00ec5c4c */
    lVar7 = FUN_008ad5b4(plVar1,&local_168);
    lVar10 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar8;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar18 = (void *)(lVar10 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
      if (iVar6 == 1) {
        operator_delete__(pvVar18);
      }
    }
    local_168 = "";
    if (*(char **)(param_5 + 0xc0) != (char *)0x0) {
      local_168 = *(char **)(param_5 + 0xc0);
    }
    local_160 = *(undefined4 *)(param_5 + 200);
                    /* try { // try from 00ec4ce8 to 00ec4cef has its CatchHandler @ 00ec5c38 */
    uVar8 = FUN_0121b4a8(&local_168);
    local_168 = "ufrag";
    local_160 = 5;
                    /* try { // try from 00ec4d08 to 00ec4d13 has its CatchHandler @ 00ec5bf8 */
    lVar7 = FUN_008ad5b4(plVar1,&local_168);
    lVar10 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar8;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar18 = (void *)(lVar10 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
      if (iVar6 == 1) {
        operator_delete__(pvVar18);
      }
    }
    local_168 = "";
    if (*(char **)(param_5 + 0xd0) != (char *)0x0) {
      local_168 = *(char **)(param_5 + 0xd0);
    }
    local_160 = *(undefined4 *)(param_5 + 0xd8);
                    /* try { // try from 00ec4d64 to 00ec4d6b has its CatchHandler @ 00ec5be4 */
    uVar8 = FUN_0121b4a8(&local_168);
    local_168 = "pwd";
    local_160 = 3;
                    /* try { // try from 00ec4d84 to 00ec4d8f has its CatchHandler @ 00ec5ba4 */
    lVar7 = FUN_008ad5b4(plVar1,&local_168);
    lVar10 = *(long *)(lVar7 + 8);
    *(undefined8 *)(lVar7 + 8) = uVar8;
    if (*(int *)(lVar10 + -4) != 0) {
      pvVar18 = (void *)(lVar10 + -8);
      iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
      if (iVar6 == 1) {
        operator_delete__(pvVar18);
      }
    }
    if (*(int *)(param_5 + 0xa8) != 0) {
      uVar23 = 0;
      puVar24 = (undefined8 *)((ulong)local_e8 | 4);
      pcVar20 = (char *)((ulong)&local_188 | 4);
      do {
        lVar10 = *(long *)(param_5 + 0xa0);
        local_168 = "iudp:candidate";
        local_160 = 0xe;
        local_e8[0] = FUN_0121b4a8(&local_168);
                    /* try { // try from 00ec4f2c to 00ec4f37 has its CatchHandler @ 00ec6194 */
        lVar7 = FUN_0122afdc(param_3 + 2,local_e8);
        if (*(int *)(local_e8[0] + -4) != 0) {
          pvVar18 = (void *)(local_e8[0] + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
          if (iVar6 == 1) {
            operator_delete__(pvVar18);
          }
        }
        puVar12 = (undefined8 *)(lVar10 + uVar23 * 0xa0 + 0x20);
        uVar8 = FUN_0121c350(&local_b8,puVar12,0,0x7fffffff);
        lVar15 = (long)local_b0;
        if (local_b0 != 0) {
          lVar11 = lVar15;
          if (2 < local_b0 - 1U) {
            uVar2 = (ulong)(local_b0 - 1U) + 1;
            uVar14 = uVar2 & 0x1fffffffc;
            lVar11 = lVar15 - uVar14;
            pcVar16 = local_b8 + lVar15 + -2;
            uVar17 = uVar14;
            do {
              uVar17 = uVar17 - 4;
              uVar26 = (undefined4)CONCAT71((int7)((ulong)uVar8 >> 8),pcVar16[1]);
              uVar27 = CONCAT14(*pcVar16,uVar26);
              uVar28 = CONCAT35((int3)((ulong)uVar8 >> 0x28),uVar27);
              uVar29 = (undefined4)CONCAT71((int7)((ulong)param_2 >> 8),pcVar16[-1]);
              uVar30 = CONCAT14(pcVar16[-2],uVar29);
              uVar31 = CONCAT35((int3)((ulong)param_2 >> 0x28),uVar30);
              uVar32 = (ulong)uVar27 & 0xff000000ff;
              uVar33 = (ulong)uVar30 & 0xff000000ff;
              uVar8 = NEON_rev64(uVar28 ^ (uVar28 ^ (CONCAT44((int)(uVar28 >> 0x20),uVar26) |
                                                    0x2000000020)) &
                                          CONCAT44(-(uint)((int)(uVar32 >> 0x20) - 0x41U < 0x1a),
                                                   -(uint)((int)uVar32 - 0x41U < 0x1a)),4);
              param_2 = NEON_rev64(uVar31 ^ (uVar31 ^ (CONCAT44((int)(uVar31 >> 0x20),uVar29) |
                                                      0x2000000020)) &
                                            CONCAT44(-(uint)((int)(uVar33 >> 0x20) - 0x41U < 0x1a),
                                                     -(uint)((int)uVar33 - 0x41U < 0x1a)),4);
              *pcVar16 = (char)uVar8;
              pcVar16[-2] = (char)param_2;
              pcVar16[1] = (char)((ulong)uVar8 >> 0x20);
              pcVar16[-1] = (char)((ulong)param_2 >> 0x20);
              pcVar16 = pcVar16 + -4;
            } while (uVar17 != 0);
            if (uVar2 == uVar14) goto LAB_00ec5070;
          }
          do {
            bVar5 = local_b8[lVar11 + -1];
            lVar15 = lVar11 + -1;
            bVar3 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              bVar3 = bVar5;
            }
            local_b8[lVar11 + -1] = bVar3;
            lVar11 = lVar15;
          } while ((int)lVar15 != 0);
        }
LAB_00ec5070:
        lVar15 = lVar10 + uVar23 * 0xa0;
        puVar21 = (undefined8 *)(lVar15 + 0x10);
        pcVar16 = (char *)*puVar21;
        local_168 = "";
        if (pcVar16 != (char *)0x0) {
          local_168 = pcVar16;
        }
        puVar9 = (undefined4 *)(lVar15 + 0x18);
        local_160 = *puVar9;
                    /* try { // try from 00ec5098 to 00ec509f has its CatchHandler @ 00ec6180 */
        uVar8 = FUN_0121b4a8(&local_168);
        lVar7 = lVar7 + 0x20;
        local_168 = "component";
        local_160 = 9;
                    /* try { // try from 00ec50bc to 00ec50c7 has its CatchHandler @ 00ec6170 */
        lVar15 = FUN_008ad5b4(lVar7,&local_168);
        lVar11 = *(long *)(lVar15 + 8);
        *(undefined8 *)(lVar15 + 8) = uVar8;
        if (*(int *)(lVar11 + -4) != 0) {
          pvVar18 = (void *)(lVar11 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
          if (iVar6 == 1) {
            operator_delete__(pvVar18);
          }
        }
        puVar25 = (undefined8 *)(lVar10 + uVar23 * 0xa0);
        local_168 = "";
        if ((char *)*puVar25 != (char *)0x0) {
          local_168 = (char *)*puVar25;
        }
        local_160 = *(int *)(puVar25 + 1);
                    /* try { // try from 00ec5124 to 00ec512b has its CatchHandler @ 00ec6168 */
        uVar8 = FUN_0121b4a8(&local_168);
        local_168 = "foundation";
        local_160 = 10;
                    /* try { // try from 00ec5144 to 00ec514f has its CatchHandler @ 00ec6158 */
        lVar15 = FUN_008ad5b4(lVar7,&local_168);
        lVar11 = *(long *)(lVar15 + 8);
        *(undefined8 *)(lVar15 + 8) = uVar8;
        if (*(int *)(lVar11 + -4) != 0) {
          pvVar18 = (void *)(lVar11 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
          if (iVar6 == 1) {
            operator_delete__(pvVar18);
          }
        }
        lVar15 = lVar10 + uVar23 * 0xa0;
        pcVar16 = *(char **)(lVar15 + 0x30);
        local_160 = *(undefined4 *)(lVar15 + 0x38);
        local_168 = "";
        if (pcVar16 != (char *)0x0) {
          local_168 = pcVar16;
        }
                    /* try { // try from 00ec51a4 to 00ec51ab has its CatchHandler @ 00ec60e4 */
        uVar8 = FUN_0121b4a8(&local_168);
        local_168 = "priority";
        local_160 = 8;
                    /* try { // try from 00ec51c4 to 00ec51cf has its CatchHandler @ 00ec60d4 */
        lVar15 = FUN_008ad5b4(lVar7,&local_168);
        lVar11 = *(long *)(lVar15 + 8);
        *(undefined8 *)(lVar15 + 8) = uVar8;
        if (*(int *)(lVar11 + -4) != 0) {
          pvVar18 = (void *)(lVar11 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
          if (iVar6 == 1) {
            operator_delete__(pvVar18);
          }
        }
        local_168 = "";
        if (local_b8 != (char *)0x0) {
          local_168 = local_b8;
        }
        local_160 = local_b0;
                    /* try { // try from 00ec5220 to 00ec5227 has its CatchHandler @ 00ec6088 */
        uVar8 = FUN_0121b4a8(&local_168);
        local_168 = "protocol";
        local_160 = 8;
                    /* try { // try from 00ec5240 to 00ec524b has its CatchHandler @ 00ec6040 */
        lVar15 = FUN_008ad5b4(lVar7,&local_168);
        lVar11 = *(long *)(lVar15 + 8);
        *(undefined8 *)(lVar15 + 8) = uVar8;
        if (*(int *)(lVar11 + -4) != 0) {
          pvVar18 = (void *)(lVar11 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
          if (iVar6 == 1) {
            operator_delete__(pvVar18);
          }
        }
        lVar15 = lVar10 + uVar23 * 0xa0;
        pcVar16 = *(char **)(lVar15 + 0x40);
        local_160 = *(undefined4 *)(lVar15 + 0x48);
        local_168 = "";
        if (pcVar16 != (char *)0x0) {
          local_168 = pcVar16;
        }
                    /* try { // try from 00ec52a0 to 00ec52a7 has its CatchHandler @ 00ec602c */
        uVar8 = FUN_0121b4a8(&local_168);
        local_168 = "ip";
        local_160 = 2;
                    /* try { // try from 00ec52c0 to 00ec52cb has its CatchHandler @ 00ec6020 */
        lVar15 = FUN_008ad5b4(lVar7,&local_168);
        lVar11 = *(long *)(lVar15 + 8);
        *(undefined8 *)(lVar15 + 8) = uVar8;
        if (*(int *)(lVar11 + -4) != 0) {
          pvVar18 = (void *)(lVar11 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
          if (iVar6 == 1) {
            operator_delete__(pvVar18);
          }
        }
        lVar15 = lVar10 + uVar23 * 0xa0;
        pcVar16 = *(char **)(lVar15 + 0x50);
        local_160 = *(undefined4 *)(lVar15 + 0x58);
        local_168 = "";
        if (pcVar16 != (char *)0x0) {
          local_168 = pcVar16;
        }
                    /* try { // try from 00ec5320 to 00ec5327 has its CatchHandler @ 00ec5fd8 */
        uVar8 = FUN_0121b4a8(&local_168);
        local_168 = "port";
        local_160 = 4;
                    /* try { // try from 00ec5340 to 00ec534b has its CatchHandler @ 00ec5f90 */
        lVar15 = FUN_008ad5b4(lVar7,&local_168);
        lVar11 = *(long *)(lVar15 + 8);
        *(undefined8 *)(lVar15 + 8) = uVar8;
        if (*(int *)(lVar11 + -4) != 0) {
          pvVar18 = (void *)(lVar11 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
          if (iVar6 == 1) {
            operator_delete__(pvVar18);
          }
        }
        lVar15 = lVar10 + uVar23 * 0xa0;
        puVar22 = (undefined8 *)(lVar15 + 0x60);
        pcVar16 = (char *)*puVar22;
        local_168 = "";
        if (pcVar16 != (char *)0x0) {
          local_168 = pcVar16;
        }
        puVar19 = (undefined4 *)(lVar15 + 0x68);
        local_160 = *puVar19;
                    /* try { // try from 00ec53a8 to 00ec53af has its CatchHandler @ 00ec5f7c */
        uVar8 = FUN_0121b4a8(&local_168);
        local_168 = "type";
        local_160 = 4;
                    /* try { // try from 00ec53c8 to 00ec53d3 has its CatchHandler @ 00ec5f6c */
        lVar15 = FUN_008ad5b4(lVar7,&local_168);
        lVar11 = *(long *)(lVar15 + 8);
        *(undefined8 *)(lVar15 + 8) = uVar8;
        if (*(int *)(lVar11 + -4) != 0) {
          pvVar18 = (void *)(lVar11 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
          if (iVar6 == 1) {
            operator_delete__(pvVar18);
          }
        }
        FUN_0108be20(&local_168);
        local_180 = *(undefined4 *)(param_5 + 200);
        local_188 = (undefined8 *)&DAT_002bc31a;
        if (*(undefined8 **)(param_5 + 0xc0) != (undefined8 *)0x0) {
          local_188 = *(undefined8 **)(param_5 + 0xc0);
        }
        uVar8 = FUN_0108bf14(&local_168,&local_188);
        local_180 = *(undefined4 *)(param_5 + 0xd8);
        local_188 = (undefined8 *)&DAT_002bc31a;
        if (*(undefined8 **)(param_5 + 0xd0) != (undefined8 *)0x0) {
          local_188 = *(undefined8 **)(param_5 + 0xd0);
        }
        uVar8 = FUN_0108bf14(uVar8,&local_188);
        puVar21 = (undefined8 *)*puVar21;
        local_180 = *puVar9;
        local_188 = (undefined8 *)&DAT_002bc31a;
        if (puVar21 != (undefined8 *)0x0) {
          local_188 = puVar21;
        }
        uVar8 = FUN_0108bf14(uVar8,&local_188);
        local_180 = *(int *)(puVar25 + 1);
        local_188 = (undefined8 *)&DAT_002bc31a;
        if ((undefined8 *)*puVar25 != (undefined8 *)0x0) {
          local_188 = (undefined8 *)*puVar25;
        }
        uVar8 = FUN_0108bf14(uVar8,&local_188);
        puVar12 = (undefined8 *)*puVar12;
        local_188 = (undefined8 *)&DAT_002bc31a;
        if (puVar12 != (undefined8 *)0x0) {
          local_188 = puVar12;
        }
        local_180 = *(undefined4 *)(lVar10 + uVar23 * 0xa0 + 0x28);
        uVar8 = FUN_0108bf14(uVar8,&local_188);
        puVar22 = (undefined8 *)*puVar22;
        local_180 = *puVar19;
        local_188 = (undefined8 *)&DAT_002bc31a;
        if (puVar22 != (undefined8 *)0x0) {
          local_188 = puVar22;
        }
        FUN_0108bf14(uVar8,&local_188);
        FUN_0108d0a8(&local_100);
                    /* try { // try from 00ec54f8 to 00ec5507 has its CatchHandler @ 00ec5f64 */
        FUN_0070ea6c(local_e8,&local_100,1);
        local_180 = (int)local_e8[0] + -1;
                    /* try { // try from 00ec551c to 00ec552b has its CatchHandler @ 00ec5efc */
        local_188 = puVar24;
        uVar8 = FUN_0121b4a8(&local_188);
        local_188 = (undefined8 *)&DAT_00286a4e;
        local_180 = 2;
                    /* try { // try from 00ec5548 to 00ec5553 has its CatchHandler @ 00ec5ecc */
        lVar15 = FUN_008ad5b4(lVar7,&local_188);
        lVar11 = *(long *)(lVar15 + 8);
        *(undefined8 *)(lVar15 + 8) = uVar8;
        if (*(int *)(lVar11 + -4) != 0) {
          pvVar18 = (void *)(lVar11 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
          if (iVar6 == 1) {
            operator_delete__(pvVar18);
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
        local_188 = (undefined8 *)CONCAT44(local_188._4_4_,1);
                    /* try { // try from 00ec5598 to 00ec55a3 has its CatchHandler @ 00ec5eb8 */
        FUN_0104f834(&local_188,param_6);
        local_90 = (int)local_188 + -1;
                    /* try { // try from 00ec55b4 to 00ec55bb has its CatchHandler @ 00ec5eb4 */
        local_98 = pcVar20;
        uVar8 = FUN_0121b4a8(&local_98);
        local_98 = "generation";
        local_90 = 10;
                    /* try { // try from 00ec55d4 to 00ec55df has its CatchHandler @ 00ec5e84 */
        lVar15 = FUN_008ad5b4(lVar7,&local_98);
        lVar11 = *(long *)(lVar15 + 8);
        *(undefined8 *)(lVar15 + 8) = uVar8;
        if (*(int *)(lVar11 + -4) != 0) {
          pvVar18 = (void *)(lVar11 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
          if (iVar6 == 1) {
            operator_delete__(pvVar18);
          }
        }
        local_100 = 0;
        uStack_f8 = 0;
        local_f0 = 0;
        local_e8[0] = CONCAT44(local_e8[0]._4_4_,0x7fffffff);
        *(undefined8 *)((long)puVar24 + 0x21) = 0;
        *(undefined8 *)((long)puVar24 + 0x19) = 0;
        puVar24[1] = 0;
        *puVar24 = 0;
        puVar24[3] = 0;
        puVar24[2] = 0;
        FUN_0108be68(&local_168);
        iVar6 = *(int *)(lVar10 + uVar23 * 0xa0 + 0x78);
        if (iVar6 != 0) {
          pcVar16 = *(char **)(lVar10 + uVar23 * 0xa0 + 0x70);
          local_168 = "";
          if (pcVar16 != (char *)0x0) {
            local_168 = pcVar16;
          }
                    /* try { // try from 00ec57b8 to 00ec57bf has its CatchHandler @ 00ec5d74 */
          local_160 = iVar6;
          uVar8 = FUN_0121b4a8(&local_168);
          local_168 = "rel-addr";
          local_160 = 8;
                    /* try { // try from 00ec57d8 to 00ec57e3 has its CatchHandler @ 00ec5d60 */
          lVar15 = FUN_008ad5b4(lVar7,&local_168);
          lVar11 = *(long *)(lVar15 + 8);
          *(undefined8 *)(lVar15 + 8) = uVar8;
          if (*(int *)(lVar11 + -4) != 0) {
            pvVar18 = (void *)(lVar11 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
            if (iVar6 == 1) {
              operator_delete__(pvVar18);
            }
          }
          lVar10 = lVar10 + uVar23 * 0xa0;
          pcVar16 = *(char **)(lVar10 + 0x80);
          local_160 = *(undefined4 *)(lVar10 + 0x88);
          local_168 = "";
          if (pcVar16 != (char *)0x0) {
            local_168 = pcVar16;
          }
                    /* try { // try from 00ec5840 to 00ec5847 has its CatchHandler @ 00ec5d54 */
          uVar8 = FUN_0121b4a8(&local_168);
          local_168 = "rel-port";
          local_160 = 8;
                    /* try { // try from 00ec5860 to 00ec586b has its CatchHandler @ 00ec5d14 */
          lVar7 = FUN_008ad5b4(lVar7,&local_168);
          lVar10 = *(long *)(lVar7 + 8);
          *(undefined8 *)(lVar7 + 8) = uVar8;
          if (*(int *)(lVar10 + -4) != 0) {
            pvVar18 = (void *)(lVar10 + -8);
            iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
            if (iVar6 == 1) {
              operator_delete__(pvVar18);
            }
          }
        }
        FUN_0121c4d4(&local_b8);
        uVar23 = uVar23 + 1;
      } while (uVar23 != *(uint *)(param_5 + 0xa8));
    }
    if (*(int *)(param_5 + 0xb8) != 0) {
      lVar7 = 0;
      uVar23 = 0;
      do {
        lVar15 = *(long *)(param_5 + 0xb0);
        local_168 = "iudp:remote-candidate";
        local_160 = 0x15;
        local_e8[0] = FUN_0121b4a8(&local_168);
                    /* try { // try from 00ec5944 to 00ec594f has its CatchHandler @ 00ec5e4c */
        lVar10 = FUN_0122afdc(param_3 + 2,local_e8);
        pcVar20 = *(char **)(lVar15 + lVar7);
        local_160 = *(int *)((undefined8 *)(lVar15 + lVar7) + 1);
        local_168 = "";
        if (pcVar20 != (char *)0x0) {
          local_168 = pcVar20;
        }
                    /* try { // try from 00ec5978 to 00ec597f has its CatchHandler @ 00ec5e48 */
        uVar8 = FUN_0121b4a8(&local_168);
        lVar10 = lVar10 + 0x20;
        local_160 = 9;
        local_168 = "component";
                    /* try { // try from 00ec5998 to 00ec59a3 has its CatchHandler @ 00ec5e18 */
        lVar11 = FUN_008ad5b4(lVar10,&local_168);
        lVar13 = *(long *)(lVar11 + 8);
        *(undefined8 *)(lVar11 + 8) = uVar8;
        if (*(int *)(lVar13 + -4) != 0) {
          pvVar18 = (void *)(lVar13 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
          if (iVar6 == 1) {
            operator_delete__(pvVar18);
          }
        }
        pcVar20 = *(char **)(lVar15 + lVar7 + 0x10);
        local_160 = *(undefined4 *)(lVar15 + lVar7 + 0x18);
        local_168 = "";
        if (pcVar20 != (char *)0x0) {
          local_168 = pcVar20;
        }
                    /* try { // try from 00ec59f8 to 00ec59ff has its CatchHandler @ 00ec5e04 */
        uVar8 = FUN_0121b4a8(&local_168);
        local_160 = 2;
        local_168 = "ip";
                    /* try { // try from 00ec5a14 to 00ec5a1f has its CatchHandler @ 00ec5dc8 */
        lVar11 = FUN_008ad5b4(lVar10,&local_168);
        lVar13 = *(long *)(lVar11 + 8);
        *(undefined8 *)(lVar11 + 8) = uVar8;
        if (*(int *)(lVar13 + -4) != 0) {
          pvVar18 = (void *)(lVar13 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
          if (iVar6 == 1) {
            operator_delete__(pvVar18);
          }
        }
        pcVar20 = *(char **)(lVar15 + lVar7 + 0x20);
        local_160 = *(undefined4 *)(lVar15 + lVar7 + 0x28);
        local_168 = "";
        if (pcVar20 != (char *)0x0) {
          local_168 = pcVar20;
        }
                    /* try { // try from 00ec5a74 to 00ec5a7b has its CatchHandler @ 00ec5db4 */
        uVar8 = FUN_0121b4a8(&local_168);
        local_160 = 4;
        local_168 = "port";
                    /* try { // try from 00ec5a90 to 00ec5a9b has its CatchHandler @ 00ec5d78 */
        lVar10 = FUN_008ad5b4(lVar10,&local_168);
        lVar15 = *(long *)(lVar10 + 8);
        *(undefined8 *)(lVar10 + 8) = uVar8;
        if (*(int *)(lVar15 + -4) != 0) {
          pvVar18 = (void *)(lVar15 + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
          if (iVar6 == 1) {
            operator_delete__(pvVar18);
          }
        }
        if (*(int *)(local_e8[0] + -4) != 0) {
          pvVar18 = (void *)(local_e8[0] + -8);
          iVar6 = FUN_013a0a00(0xffffffff,pvVar18);
          if (iVar6 == 1) {
            operator_delete__(pvVar18);
          }
        }
        uVar23 = uVar23 + 1;
        lVar7 = lVar7 + 0x30;
      } while (uVar23 != *(uint *)(param_5 + 0xb8));
    }
  }
  return iVar4 != 0;
}

