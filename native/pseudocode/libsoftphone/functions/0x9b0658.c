// rea decompile_all
// name: FUN_009b0658
// address: 0x9b0658
// body: available
// range: 0x9b0658-0x9b0ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b0658(long *param_1)

{
  bool bVar1;
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined4 *puVar10;
  int *piVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined4 *local_138;
  undefined4 local_130;
  undefined1 auStack_128 [104];
  undefined4 *local_c0;
  uint local_b8;
  undefined4 *local_a8;
  undefined4 local_a0;
  ulong local_78;
  undefined4 local_70;
  
  FUN_0108be20(auStack_128);
                    /* try { // try from 009b0684 to 009b0693 has its CatchHandler @ 009b0bbc */
  iVar6 = FUN_0070c664(param_1,&PTR_s_contactEntries_013ceef8);
  lVar8 = *param_1 + (long)iVar6 * 0x28;
  piVar11 = (int *)(lVar8 + 0x10);
  if (iVar6 != (int)param_1[1]) {
    if (*piVar11 == 2) {
      puVar10 = *(undefined4 **)(lVar8 + 0x18);
      uVar4 = *(uint *)(lVar8 + 0x20);
      uVar5 = uVar4 - 1;
      uVar13 = (ulong)uVar5;
      local_c0 = puVar10;
      local_b8 = uVar4;
      if (uVar5 != 0 && 0 < (int)uVar4) {
        iVar6 = (uVar4 >> 1) - 1;
        do {
                    /* try { // try from 009b06ec to 009b06f7 has its CatchHandler @ 009b0be8 */
          FUN_009b0ee0(&local_c0,iVar6);
          iVar6 = iVar6 + -1;
        } while (iVar6 != -1);
                    /* try { // try from 009b070c to 009b0713 has its CatchHandler @ 009b0bb4 */
        FUN_0073ae24(puVar10,puVar10 + (long)(int)uVar5 * 6);
        if (2 < (int)uVar4) {
          do {
            local_a0 = (undefined4)uVar13;
                    /* try { // try from 009b0728 to 009b0747 has its CatchHandler @ 009b0be4 */
            local_a8 = puVar10;
            FUN_009b0ee0(&local_a8,0);
            FUN_0073ae24(puVar10,puVar10 + (uVar13 - 1 & 0xffffffff) * 6);
            bVar1 = 2 < uVar13;
            uVar13 = uVar13 - 1;
          } while (bVar1);
        }
      }
    }
    else {
      if (*piVar11 - 1U < 3) {
                    /* try { // try from 009b0764 to 009b076b has its CatchHandler @ 009b0bb0 */
        FUN_01096c14(piVar11);
      }
      *(undefined8 *)(lVar8 + 0x20) = 0;
      *piVar11 = 2;
      *(undefined8 *)(lVar8 + 0x18) = 0;
      local_c0 = (undefined4 *)0x0;
      local_b8 = 0;
    }
    if (0 < *(int *)(lVar8 + 0x20)) {
      lVar12 = 0;
      do {
        lVar14 = *(long *)(lVar8 + 0x18);
        piVar11 = (int *)(lVar14 + lVar12 * 0x18);
        if (*piVar11 != 3) {
          if (*piVar11 - 1U < 3) {
                    /* try { // try from 009b07d4 to 009b07db has its CatchHandler @ 009b0bd8 */
            FUN_01096c14(piVar11);
          }
          lVar9 = lVar14 + lVar12 * 0x18;
          *piVar11 = 3;
          *(undefined8 *)(lVar9 + 8) = 0;
          *(undefined8 *)(lVar9 + 0x10) = 0;
        }
        lVar14 = lVar14 + lVar12 * 0x18;
        piVar11 = (int *)(lVar14 + 0x10);
        iVar6 = *piVar11;
        if (0 < iVar6) {
          lVar15 = 0;
          lVar9 = 0;
          do {
            lVar2 = *(long *)(lVar14 + 8) + lVar15;
            if (*(int *)(lVar2 + 0x10) == 1) {
              local_a0 = *(undefined4 *)(lVar2 + 0x20);
              local_a8 = &DAT_002bc31a;
              if (*(undefined4 **)(lVar2 + 0x18) != (undefined4 *)0x0) {
                local_a8 = *(undefined4 **)(lVar2 + 0x18);
              }
              FUN_0108bf14(auStack_128,&local_a8);
              iVar6 = *piVar11;
            }
            lVar9 = lVar9 + 1;
            lVar15 = lVar15 + 0x28;
          } while (lVar9 < iVar6);
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 < *(int *)(lVar8 + 0x20));
    }
  }
                    /* try { // try from 009b0860 to 009b086f has its CatchHandler @ 009b0bb8 */
  iVar6 = FUN_0070c664(param_1,&PTR_s_contactAddresses_013cef08);
  lVar8 = *param_1 + (long)iVar6 * 0x28;
  piVar11 = (int *)(lVar8 + 0x10);
  if (iVar6 != (int)param_1[1]) {
    if (*piVar11 == 2) {
      puVar10 = *(undefined4 **)(lVar8 + 0x18);
      uVar4 = *(uint *)(lVar8 + 0x20);
      uVar5 = uVar4 - 1;
      uVar13 = (ulong)uVar5;
      local_c0 = puVar10;
      local_b8 = uVar4;
      if (uVar5 != 0 && 0 < (int)uVar4) {
        iVar6 = (uVar4 >> 1) - 1;
        do {
                    /* try { // try from 009b08c4 to 009b08cf has its CatchHandler @ 009b0be0 */
          FUN_009b11c4(&local_c0,iVar6);
          iVar6 = iVar6 + -1;
        } while (iVar6 != -1);
                    /* try { // try from 009b08e4 to 009b08eb has its CatchHandler @ 009b0bac */
        FUN_0073ae24(puVar10,puVar10 + (long)(int)uVar5 * 6);
        if (2 < (int)uVar4) {
          do {
            local_a0 = (undefined4)uVar13;
                    /* try { // try from 009b0900 to 009b091f has its CatchHandler @ 009b0bdc */
            local_a8 = puVar10;
            FUN_009b11c4(&local_a8,0);
            FUN_0073ae24(puVar10,puVar10 + (uVar13 - 1 & 0xffffffff) * 6);
            bVar1 = 2 < uVar13;
            uVar13 = uVar13 - 1;
          } while (bVar1);
        }
      }
    }
    else {
      if (*piVar11 - 1U < 3) {
                    /* try { // try from 009b093c to 009b0943 has its CatchHandler @ 009b0ba8 */
        FUN_01096c14(piVar11);
      }
      *(undefined8 *)(lVar8 + 0x20) = 0;
      *piVar11 = 2;
      *(undefined8 *)(lVar8 + 0x18) = 0;
      local_c0 = (undefined4 *)0x0;
      local_b8 = 0;
    }
    if (0 < *(int *)(lVar8 + 0x20)) {
      lVar12 = 0;
      do {
        lVar14 = *(long *)(lVar8 + 0x18);
        piVar11 = (int *)(lVar14 + lVar12 * 0x18);
        if (*piVar11 != 3) {
          if (*piVar11 - 1U < 3) {
                    /* try { // try from 009b09ac to 009b09b3 has its CatchHandler @ 009b0bd4 */
            FUN_01096c14(piVar11);
          }
          lVar9 = lVar14 + lVar12 * 0x18;
          *piVar11 = 3;
          *(undefined8 *)(lVar9 + 8) = 0;
          *(undefined8 *)(lVar9 + 0x10) = 0;
        }
        lVar14 = lVar14 + lVar12 * 0x18;
        piVar11 = (int *)(lVar14 + 0x10);
        iVar6 = *piVar11;
        if (0 < iVar6) {
          lVar15 = 0;
          lVar9 = 0;
          do {
            lVar2 = *(long *)(lVar14 + 8) + lVar15;
            if (*(int *)(lVar2 + 0x10) == 1) {
              local_a0 = *(undefined4 *)(lVar2 + 0x20);
              local_a8 = &DAT_002bc31a;
              if (*(undefined4 **)(lVar2 + 0x18) != (undefined4 *)0x0) {
                local_a8 = *(undefined4 **)(lVar2 + 0x18);
              }
              FUN_0108bf14(auStack_128,&local_a8);
              iVar6 = *piVar11;
            }
            lVar9 = lVar9 + 1;
            lVar15 = lVar15 + 0x28;
          } while (lVar9 < iVar6);
        }
        lVar12 = lVar12 + 1;
      } while (lVar12 < *(int *)(lVar8 + 0x20));
    }
  }
  iVar6 = (int)param_1[1];
  if (0 < iVar6) {
    lVar12 = 0;
    lVar8 = 0;
    do {
      lVar14 = *param_1;
      puVar3 = (undefined8 *)(lVar14 + lVar12);
      if (*(int *)(puVar3 + 2) == 1) {
        puVar10 = &DAT_002bc31a;
        if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
          puVar10 = (undefined4 *)*puVar3;
        }
        if ((*(int *)(puVar3 + 1) != 8) || (iVar7 = memcmp(puVar10,"checksum",8), iVar7 != 0)) {
          lVar14 = lVar14 + lVar12;
          puVar10 = *(undefined4 **)(lVar14 + 0x18);
          local_a0 = *(undefined4 *)(lVar14 + 0x20);
          local_a8 = &DAT_002bc31a;
          if (puVar10 != (undefined4 *)0x0) {
            local_a8 = puVar10;
          }
          FUN_0108bf14(auStack_128,&local_a8);
          iVar6 = (int)param_1[1];
        }
      }
      lVar8 = lVar8 + 1;
      lVar12 = lVar12 + 0x28;
    } while (lVar8 < iVar6);
  }
  FUN_0108d0a8(&local_c0,auStack_128);
                    /* try { // try from 009b0ae4 to 009b0b13 has its CatchHandler @ 009b0bc0 */
  FUN_0070ea6c(&local_a8,&local_c0,1);
  local_78 = (ulong)&local_a8 | 4;
  local_70 = 0x10;
  FUN_0121c414(&local_138,&local_78);
  puVar10 = &DAT_002bc31a;
  if (local_138 != (undefined4 *)0x0) {
    puVar10 = local_138;
  }
                    /* try { // try from 009b0b24 to 009b0b77 has its CatchHandler @ 009b0bc4 */
  piVar11 = (int *)FUN_0073a84c(param_1,&PTR_s_checksum_013cef28);
  if (*piVar11 != 1) {
    if (*piVar11 - 1U < 3) {
      FUN_01096c14(piVar11);
    }
    *piVar11 = 1;
    *(int **)(piVar11 + 2) = piVar11 + 5;
    piVar11[4] = 0;
    piVar11[5] = 0;
  }
  local_a0 = local_130;
  local_a8 = puVar10;
  FUN_0121cc9c(piVar11 + 2,&local_a8);
  FUN_0121c4d4(&local_138);
  FUN_0108be68(auStack_128);
  return;
}

