// rea decompile_all
// name: FUN_01148de0
// address: 0x1148de0
// body: available
// range: 0x1148de0-0x1149447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01148de0(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  undefined8 *puVar17;
  long *plVar18;
  long lVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  long lVar22;
  undefined2 *puVar23;
  undefined8 *puVar24;
  undefined2 *puVar25;
  ulong uVar26;
  undefined2 *puVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 *local_b0;
  int local_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 *local_80;
  long local_78;
  undefined8 *local_70;
  long local_68;
  
  *param_1 = &PTR_FUN_013f5238;
  param_1[1] = 0xffffffffffffffff;
  FUN_01236c64();
  param_1[5] = param_2;
  lVar15 = *param_3;
  *param_3 = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  plVar18 = param_1 + 6;
  *plVar18 = lVar15;
  iVar9 = *(int *)(lVar15 + 8);
  param_1[0xf] = 0;
  *(undefined8 *)((long)param_1 + 0x54) = 0;
  *(undefined8 *)((long)param_1 + 0x4c) = 0;
  *(undefined8 *)((long)param_1 + 100) = 0;
  *(undefined8 *)((long)param_1 + 0x5c) = 0;
  *(undefined8 *)((long)param_1 + 0x6f) = 0;
  *(undefined8 *)((long)param_1 + 0x67) = 0;
  *(int *)(param_1 + 9) = iVar9 + -1;
                    /* try { // try from 01148e78 to 01148e7f has its CatchHandler @ 01149460 */
  uVar13 = FUN_01236a90();
  param_1[0x14] = (long)param_1 + 0xac;
  param_1[0x10] = uVar13;
  param_1[0x11] = uVar13;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x19] = (long)param_1 + 0xd4;
  param_1[0x1a] = 0;
  param_1[0x1b] = (long)param_1 + 0xe4;
  param_1[0x1c] = 0;
  *(undefined8 *)((long)param_1 + 0xbc) = 0;
  *(undefined8 *)((long)param_1 + 0xb4) = 0;
  *(undefined8 *)((long)param_1 + 0xf4) = 0;
  *(undefined8 *)((long)param_1 + 0xec) = 0;
  param_1[0x20] = (long)param_1 + 0x10c;
  param_1[0x21] = 0;
  param_1[0x22] = (long)param_1 + 0x11c;
  param_1[0x23] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined2 *)((long)param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  *(undefined2 *)((long)param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 300) = 0;
  *(undefined8 *)((long)param_1 + 0x124) = 0;
  *(undefined2 *)((long)param_1 + 0x134) = 0;
  param_1[0x27] = (long)param_1 + 0x144;
  param_1[0x28] = 0;
  param_1[0x29] = *(undefined8 *)(param_1[5] + 0x2a0);
  lVar15 = *(long *)(param_1[5] + 0x2a8);
  param_1[0x2a] = lVar15;
  if (lVar15 != 0) {
    FUN_013a0a00(1,lVar15 + 8);
  }
                    /* try { // try from 01148f20 to 01148f23 has its CatchHandler @ 01149468 */
  lVar14 = FUN_01236a90();
  lVar15 = (lVar14 - DAT_0149a2c8) / 1000000000;
  plVar16 = (long *)*plVar18;
  lVar15 = lVar15 * 1000 +
           (long)(((int)(lVar14 - DAT_0149a2c8) + (int)lVar15 * -1000000000) / 1000000);
  local_68 = lVar15;
  if ((int)plVar16[1] == 0) {
    uVar10 = 0;
  }
  else {
    uVar26 = 0;
    lVar14 = 0x30;
    do {
      lVar19 = *plVar16;
      if (((((*(short *)(lVar19 + lVar14 + -0x1c) == 0) &&
            (*(short *)(lVar19 + lVar14 + -0x1a) == 0)) &&
           (*(short *)(lVar19 + lVar14 + -0x18) == 0)) &&
          ((*(short *)(lVar19 + lVar14 + -0x16) == 0 && (*(short *)(lVar19 + lVar14 + -0x14) == 0)))
          ) && ((*(short *)(lVar19 + lVar14 + -0x12) == 0 &&
                ((*(short *)(lVar19 + lVar14 + -0x10) == 0 &&
                 (*(short *)(lVar19 + lVar14 + -0xe) == 0)))))) {
                    /* try { // try from 01149070 to 0114907f has its CatchHandler @ 011494b4 */
        plVar16 = (long *)FUN_01159554(*(long *)(param_1[5] + 0x1c0) + 0x10,lVar19 + lVar14 + -0x20)
        ;
      }
      else {
        plVar16 = (long *)FUN_01159350(*(long *)(param_1[5] + 0x1c0) + 0x20);
      }
      *plVar16 = lVar15;
      *(undefined1 *)(plVar16 + 0x30) = 1;
      iVar9 = *(int *)(lVar19 + lVar14 + -0x28);
      if (iVar9 != 0) {
        puVar17 = *(undefined8 **)(lVar19 + lVar14 + -0x30);
        local_b0 = (undefined8 *)&DAT_002bc31a;
        if (puVar17 != (undefined8 *)0x0) {
          local_b0 = puVar17;
        }
                    /* try { // try from 011490ac to 011490b3 has its CatchHandler @ 011494ac */
        local_a8 = iVar9;
        local_70 = (undefined8 *)FUN_0121b4a8(&local_b0);
                    /* try { // try from 011490bc to 011490cb has its CatchHandler @ 01149478 */
        FUN_00deb15c(plVar16 + 0x2e,&local_70,0);
        if (*(int *)((long)local_70 + -4) != 0) {
          puVar17 = local_70 + -1;
          iVar9 = FUN_013a0a00(0xffffffff,puVar17);
          if (iVar9 == 1) {
            operator_delete__(puVar17);
          }
        }
      }
      if (*(int *)(lVar19 + lVar14) != 0) {
        puVar17 = *(undefined8 **)(lVar19 + lVar14 + -8);
        local_b0 = (undefined8 *)&DAT_002bc31a;
        if (puVar17 != (undefined8 *)0x0) {
          local_b0 = puVar17;
        }
                    /* try { // try from 01149118 to 0114911f has its CatchHandler @ 01149474 */
        local_a8 = *(int *)(lVar19 + lVar14);
        local_70 = (undefined8 *)FUN_0121b4a8(&local_b0);
                    /* try { // try from 01149128 to 01149137 has its CatchHandler @ 01149470 */
        FUN_00deb15c(plVar16 + 0x2e,&local_70,0);
        if (*(int *)((long)local_70 + -4) != 0) {
          puVar17 = local_70 + -1;
          iVar9 = FUN_013a0a00(0xffffffff,puVar17);
          if (iVar9 == 1) {
            operator_delete__(puVar17);
          }
        }
      }
      uVar26 = uVar26 + 1;
      lVar14 = lVar14 + 0x40;
      plVar16 = (long *)*plVar18;
      uVar3 = *(uint *)(plVar16 + 1);
    } while (uVar26 != uVar3);
    puVar17 = (undefined8 *)*plVar16;
    uVar10 = 0;
    if (uVar3 != 0) {
      local_70 = param_1;
      if (uVar3 == 1) {
                    /* try { // try from 01149184 to 01149217 has its CatchHandler @ 01149448 */
        uVar10 = FUN_01108a40(*(undefined8 *)(param_1[5] + 0x1c0),puVar17,lVar15,0);
        uVar10 = ~uVar10 & 1;
      }
      else {
        uVar10 = uVar3;
        if ((int)uVar3 < 0) {
          uVar10 = uVar3 + 1;
        }
        iVar9 = (int)uVar10 >> 1;
        local_b0 = puVar17;
        local_a8 = iVar9;
        iVar11 = FUN_0115ad58(&local_b0,&local_70);
        local_a8 = uVar3 - iVar9;
        local_b0 = puVar17 + (long)iVar9 * 8;
        iVar12 = FUN_0115ad58(&local_b0,&local_70);
        local_a8 = (iVar12 + iVar9) - iVar11;
        local_b0 = puVar17 + (long)iVar11 * 8;
        FUN_0114b810(&local_b0,iVar9 - iVar11);
        uVar10 = (iVar12 + iVar9) - (iVar9 - iVar11);
      }
    }
  }
  lVar19 = (long)(int)uVar10;
  lVar14 = *(long *)param_1[6];
  puVar17 = (undefined8 *)(lVar14 + lVar19 * 0x40);
  lVar22 = (int)((long *)param_1[6])[1] - lVar19;
  uVar10 = (uint)lVar22;
  local_68 = CONCAT44(local_68._4_4_,uVar10);
  local_80 = param_1;
  local_78 = lVar15;
  local_70 = puVar17;
  if (1 < (int)uVar10) {
    iVar9 = (uVar10 >> 1) - 1;
    do {
                    /* try { // try from 01149254 to 01149263 has its CatchHandler @ 011494b0 */
      FUN_0115ae44(&local_70,iVar9,&local_80);
      iVar9 = iVar9 + -1;
    } while (iVar9 != -1);
    uVar26 = lVar22 - 1;
    puVar2 = puVar17 + uVar26 * 8;
    FUN_0121c688(puVar17,puVar2);
    lVar14 = lVar14 + lVar19 * 0x40;
    uVar6 = *(undefined2 *)((long)puVar2 + 0x24);
    puVar21 = (undefined4 *)(lVar14 + 0x10);
    uVar5 = *puVar21;
    *puVar21 = *(undefined4 *)(puVar2 + 2);
    uVar28 = *(undefined8 *)((long)puVar2 + 0x1c);
    uVar13 = *(undefined8 *)((long)puVar2 + 0x14);
    puVar23 = (undefined2 *)(lVar14 + 0x24);
    uVar7 = *puVar23;
    puVar24 = (undefined8 *)(lVar14 + 0x14);
    uVar30 = *(undefined8 *)(lVar14 + 0x1c);
    uVar29 = *puVar24;
    *puVar23 = uVar6;
    *(undefined4 *)(puVar2 + 2) = uVar5;
    *(undefined2 *)((long)puVar2 + 0x24) = uVar7;
    *(undefined8 *)(lVar14 + 0x1c) = uVar28;
    *puVar24 = uVar13;
    *(undefined8 *)((long)puVar2 + 0x1c) = uVar30;
    *(undefined8 *)((long)puVar2 + 0x14) = uVar29;
    FUN_0121c688(lVar14 + 0x28,puVar2 + 5);
    puVar20 = (undefined4 *)(lVar14 + 0x3c);
    uVar5 = *puVar20;
    uVar6 = *(undefined2 *)((long)puVar2 + 0x3a);
    puVar25 = (undefined2 *)(lVar14 + 0x38);
    uVar7 = *puVar25;
    *puVar25 = *(undefined2 *)(puVar2 + 7);
    puVar27 = (undefined2 *)(lVar14 + 0x3a);
    uVar8 = *puVar27;
    *puVar27 = uVar6;
    *(undefined2 *)(puVar2 + 7) = uVar7;
    *(undefined2 *)((long)puVar2 + 0x3a) = uVar8;
    *puVar20 = *(undefined4 *)((long)puVar2 + 0x3c);
    *(undefined4 *)((long)puVar2 + 0x3c) = uVar5;
    if (2 < (int)uVar10) {
      uVar26 = uVar26 & 0xffffffff;
      do {
        local_a8 = (int)uVar26;
                    /* try { // try from 01149324 to 01149333 has its CatchHandler @ 0114946c */
        local_b0 = puVar17;
        FUN_0115ae44(&local_b0,0,&local_80);
        puVar2 = puVar17 + (uVar26 - 1 & 0xffffffff) * 8;
        FUN_0121c688(puVar17,puVar2);
        uVar5 = *puVar21;
        uVar28 = *(undefined8 *)((long)puVar2 + 0x1c);
        uVar13 = *(undefined8 *)((long)puVar2 + 0x14);
        uVar30 = *(undefined8 *)(lVar14 + 0x1c);
        uVar29 = *puVar24;
        *puVar21 = *(undefined4 *)(puVar2 + 2);
        *(undefined4 *)(puVar2 + 2) = uVar5;
        uVar6 = *(undefined2 *)((long)puVar2 + 0x24);
        uVar7 = *puVar23;
        *(undefined8 *)(lVar14 + 0x1c) = uVar28;
        *puVar24 = uVar13;
        *(undefined8 *)((long)puVar2 + 0x1c) = uVar30;
        *(undefined8 *)((long)puVar2 + 0x14) = uVar29;
        *puVar23 = uVar6;
        *(undefined2 *)((long)puVar2 + 0x24) = uVar7;
        FUN_0121c688(lVar14 + 0x28,puVar2 + 5);
        uVar6 = *puVar25;
        uVar7 = *(undefined2 *)((long)puVar2 + 0x3a);
        uVar8 = *puVar27;
        *puVar25 = *(undefined2 *)(puVar2 + 7);
        *(undefined2 *)(puVar2 + 7) = uVar6;
        uVar5 = *(undefined4 *)((long)puVar2 + 0x3c);
        uVar4 = *puVar20;
        *puVar27 = uVar7;
        *(undefined2 *)((long)puVar2 + 0x3a) = uVar8;
        *puVar20 = uVar5;
        *(undefined4 *)((long)puVar2 + 0x3c) = uVar4;
        bVar1 = 2 < uVar26;
        uVar26 = uVar26 - 1;
      } while (bVar1);
    }
  }
  uVar13 = ((undefined8 *)*plVar18)[2];
                    /* try { // try from 011493d4 to 011493db has its CatchHandler @ 0114945c */
  FUN_0113bcb0(&local_b0,*(undefined8 *)*plVar18);
                    /* try { // try from 011493dc to 011493eb has its CatchHandler @ 0114944c */
  FUN_0113c1c0(uVar13,&local_b0);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(&local_b0);
                    /* try { // try from 0114940c to 01149427 has its CatchHandler @ 01149468 */
  iVar9 = FUN_011446a0(*plVar18);
  param_1[1] = (long)iVar9 * 1000;
  FUN_01236c6c(param_1 + 2);
  return;
}

