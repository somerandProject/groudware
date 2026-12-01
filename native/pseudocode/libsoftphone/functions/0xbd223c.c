// rea decompile_all
// name: FUN_00bd223c
// address: 0xbd223c
// body: available
// range: 0xbd223c-0xbd2a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bd223c(long param_1,long param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined **ppuVar16;
  long lVar17;
  undefined4 *puVar18;
  void *pvVar19;
  undefined8 *puVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  char *local_f8;
  undefined4 local_f0;
  undefined **local_e8;
  undefined4 local_e0;
  char *local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined4 local_b0;
  long local_a8;
  long local_a0;
  undefined4 local_98;
  long local_90;
  undefined4 local_88;
  undefined4 *local_80 [2];
  undefined8 *local_70;
  int local_68;
  
  FUN_008f9f88(local_80);
                    /* try { // try from 00bd226c to 00bd2273 has its CatchHandler @ 00bd2b40 */
  FUN_008f9eec(&local_90);
  local_e0 = 6;
  local_e8 = (undefined **)0x2ad4a5;
                    /* try { // try from 00bd2288 to 00bd228f has its CatchHandler @ 00bd2b38 */
  local_a0 = FUN_0121b4a8(&local_e8);
  if (*(int *)(local_a0 + -4) == 0) {
    local_98 = 0xb;
  }
  else {
    pvVar19 = (void *)(local_a0 + -8);
    FUN_013a0a00(1,pvVar19);
    local_98 = 0xb;
    if ((*(int *)(local_a0 + -4) != 0) && (iVar9 = FUN_013a0a00(0xffffffff,pvVar19), iVar9 == 1)) {
      operator_delete__(pvVar19);
    }
  }
  plVar1 = (long *)(param_1 + 0x10);
  local_e8 = (undefined **)&DAT_0028b1ba;
  local_e0 = 3;
                    /* try { // try from 00bd2304 to 00bd2313 has its CatchHandler @ 00bd2b34 */
  uVar10 = FUN_0122bc3c(plVar1,&local_e8,0xffffffff);
  if (((int)uVar10 < 0) || (*(long *)(*plVar1 + (ulong)uVar10 * 8) == 0)) {
    local_e0 = 8;
    local_e8 = (undefined **)0x282141;
                    /* try { // try from 00bd2338 to 00bd2347 has its CatchHandler @ 00bd2b30 */
    uVar10 = FUN_0122bc3c(plVar1,&local_e8,0xffffffff);
    if ((-1 < (int)uVar10) && (*(long *)(*plVar1 + (ulong)uVar10 * 8) != 0)) {
      local_e0 = 0x10;
      local_e8 = (undefined **)0x2c3b03;
                    /* try { // try from 00bd236c to 00bd237b has its CatchHandler @ 00bd2af4 */
      uVar10 = FUN_0122bc3c(plVar1,&local_e8,0xffffffff);
      if ((-1 < (int)uVar10) && (*(long *)(*plVar1 + (ulong)uVar10 * 8) != 0)) {
        local_e0 = 10;
        local_e8 = (undefined **)0x29fdc1;
                    /* try { // try from 00bd23a0 to 00bd23af has its CatchHandler @ 00bd2af0 */
        uVar10 = FUN_0122bc3c(plVar1,&local_e8,0xffffffff);
        if ((-1 < (int)uVar10) && (*(long *)(*plVar1 + (ulong)uVar10 * 8) != 0)) {
          local_e0 = 10;
          local_e8 = (undefined **)0x2ae5a7;
                    /* try { // try from 00bd23d4 to 00bd23e3 has its CatchHandler @ 00bd2aec */
          uVar10 = FUN_0122bc3c(plVar1,&local_e8,0xffffffff);
          if ((-1 < (int)uVar10) && (*(long *)(*plVar1 + (ulong)uVar10 * 8) != 0)) {
            local_e0 = 9;
            local_e8 = (undefined **)0x26fac6;
                    /* try { // try from 00bd2408 to 00bd2417 has its CatchHandler @ 00bd2ae8 */
            uVar10 = FUN_0122bc3c(plVar1,&local_e8,0xffffffff);
            if ((-1 < (int)uVar10) && (*(long *)(*plVar1 + (ulong)uVar10 * 8) != 0)) {
              local_e8 = (undefined **)0x282141;
              local_e0 = 8;
                    /* try { // try from 00bd2434 to 00bd2457 has its CatchHandler @ 00bd2ae4 */
              uVar10 = FUN_0122bc3c(plVar1,&local_e8,0xffffffff);
              if (((int)uVar10 < 0) ||
                 (lVar11 = *(long *)(*plVar1 + (ulong)uVar10 * 8), lVar11 == 0)) {
                lVar11 = FUN_0122c33c();
              }
              if (*(int *)(*(char **)(lVar11 + 8) + -4) == 1) {
                bVar4 = **(char **)(lVar11 + 8) == '0';
              }
              else {
                bVar4 = false;
              }
              local_e8 = (undefined **)0x2c3b03;
              local_e0 = 0x10;
                    /* try { // try from 00bd2488 to 00bd24ab has its CatchHandler @ 00bd2ae0 */
              uVar10 = FUN_0122bc3c(plVar1,&local_e8,0xffffffff);
              if (((int)uVar10 < 0) ||
                 (lVar11 = *(long *)(*plVar1 + (ulong)uVar10 * 8), lVar11 == 0)) {
                lVar11 = FUN_0122c33c();
              }
              if (*(int *)(*(char **)(lVar11 + 8) + -4) == 1) {
                bVar5 = **(char **)(lVar11 + 8) == '1';
              }
              else {
                bVar5 = false;
              }
              local_e8 = (undefined **)0x29fdc1;
              local_e0 = 10;
                    /* try { // try from 00bd24dc to 00bd24ff has its CatchHandler @ 00bd2adc */
              uVar10 = FUN_0122bc3c(plVar1,&local_e8,0xffffffff);
              if (((int)uVar10 < 0) ||
                 (lVar11 = *(long *)(*plVar1 + (ulong)uVar10 * 8), lVar11 == 0)) {
                lVar11 = FUN_0122c33c();
              }
              piVar14 = *(int **)(lVar11 + 8);
              if (piVar14[-1] == 6) {
                bVar6 = *piVar14 == 0x6e6e7574 && (short)piVar14[1] == 0x6c65;
              }
              else {
                bVar6 = false;
              }
              local_e8 = (undefined **)0x2ae5a7;
              local_e0 = 10;
                    /* try { // try from 00bd254c to 00bd256f has its CatchHandler @ 00bd2ad8 */
              uVar10 = FUN_0122bc3c(plVar1,&local_e8,0xffffffff);
              if (((int)uVar10 < 0) ||
                 (lVar11 = *(long *)(*plVar1 + (ulong)uVar10 * 8), lVar11 == 0)) {
                lVar11 = FUN_0122c33c();
              }
              if (*(int *)(*(char **)(lVar11 + 8) + -4) == 1) {
                bVar7 = **(char **)(lVar11 + 8) == '1';
              }
              else {
                bVar7 = false;
              }
              local_e8 = (undefined **)0x26fac6;
              local_e0 = 9;
                    /* try { // try from 00bd25a0 to 00bd25c3 has its CatchHandler @ 00bd2ad4 */
              uVar10 = FUN_0122bc3c(plVar1,&local_e8,0xffffffff);
              if (((int)uVar10 < 0) ||
                 (lVar11 = *(long *)(*plVar1 + (ulong)uVar10 * 8), lVar11 == 0)) {
                lVar11 = FUN_0122c33c();
              }
              if (*(int *)(*(char **)(lVar11 + 8) + -4) == 1) {
                bVar8 = **(char **)(lVar11 + 8) == '1';
              }
              else {
                bVar8 = false;
              }
              if (bVar4) {
                if ((bool)(bVar6 | bVar7)) {
                  local_e8 = (undefined **)&DAT_0028b1ba;
                  local_e0 = 3;
                    /* try { // try from 00bd2604 to 00bd260b has its CatchHandler @ 00bd2a80 */
                  local_70 = (undefined8 *)FUN_0121b4a8(&local_e8);
                  local_e0 = 4;
                  local_e8 = (undefined **)&DAT_00296365;
                    /* try { // try from 00bd2624 to 00bd262b has its CatchHandler @ 00bd2a7c */
                  local_a8 = FUN_0121b4a8(&local_e8);
                  local_e8 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd263c to 00bd2653 has its CatchHandler @ 00bd2a78 */
                  FUN_009994dc(param_1,&local_70,&local_a8,&local_a0,&local_e8);
                }
                else if ((bool)(bVar8 | bVar5 ^ 1U)) {
                  local_e8 = (undefined **)&DAT_0028b1ba;
                  local_e0 = 3;
                    /* try { // try from 00bd26d4 to 00bd26db has its CatchHandler @ 00bd2a74 */
                  local_70 = (undefined8 *)FUN_0121b4a8(&local_e8);
                  local_e8 = (undefined **)0x26fac6;
                  local_e0 = 9;
                    /* try { // try from 00bd26ec to 00bd26f3 has its CatchHandler @ 00bd2a70 */
                  local_a8 = FUN_0121b4a8(&local_e8);
                  local_e8 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd2704 to 00bd271b has its CatchHandler @ 00bd2a64 */
                  FUN_009994dc(param_1,&local_70,&local_a8,&local_a0,&local_e8);
                }
                else {
                  local_e8 = (undefined **)&DAT_0028b1ba;
                  local_e0 = 3;
                    /* try { // try from 00bd272c to 00bd2733 has its CatchHandler @ 00bd2a6c */
                  local_70 = (undefined8 *)FUN_0121b4a8(&local_e8);
                  local_e0 = 3;
                  local_e8 = (undefined **)&DAT_002ad1ae;
                    /* try { // try from 00bd2748 to 00bd274f has its CatchHandler @ 00bd2a68 */
                  local_a8 = FUN_0121b4a8(&local_e8);
                  local_e8 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd2760 to 00bd2777 has its CatchHandler @ 00bd2a60 */
                  FUN_009994dc(param_1,&local_70,&local_a8,&local_a0,&local_e8);
                }
              }
              else {
                local_e8 = (undefined **)&DAT_0028b1ba;
                local_e0 = 3;
                    /* try { // try from 00bd2664 to 00bd266b has its CatchHandler @ 00bd2ad0 */
                local_70 = (undefined8 *)FUN_0121b4a8(&local_e8);
                local_e0 = 4;
                local_e8 = (undefined **)&DAT_002819e6;
                    /* try { // try from 00bd2684 to 00bd268b has its CatchHandler @ 00bd2ab8 */
                local_a8 = FUN_0121b4a8(&local_e8);
                local_e8 = &PTR_LAB_013b7b70;
                    /* try { // try from 00bd269c to 00bd26b3 has its CatchHandler @ 00bd2a84 */
                FUN_009994dc(param_1,&local_70,&local_a8,&local_a0,&local_e8);
              }
              if (*(int *)(local_a8 + -4) != 0) {
                pvVar19 = (void *)(local_a8 + -8);
                iVar9 = FUN_013a0a00(0xffffffff,pvVar19);
                if (iVar9 == 1) {
                  operator_delete__(pvVar19);
                }
              }
              if (*(int *)((long)local_70 + -4) != 0) {
                puVar22 = local_70 + -1;
                iVar9 = FUN_013a0a00(0xffffffff,puVar22);
                if (iVar9 == 1) {
                  operator_delete__(puVar22);
                }
              }
            }
          }
        }
      }
    }
  }
  uVar21 = (ulong)*(uint *)(param_1 + 0x18);
  if (*(uint *)(param_1 + 0x18) != 0) {
    puVar22 = *(undefined8 **)(param_1 + 0x10);
    puVar23 = (undefined8 *)((ulong)&local_e8 | 4);
    do {
      puVar20 = (undefined8 *)*puVar22;
      local_b8 = "source";
      local_b0 = 6;
      puVar2 = puVar20 + 4;
                    /* try { // try from 00bd282c to 00bd2837 has its CatchHandler @ 00bd2b4c */
      lVar11 = FUN_008ad5b4(puVar2,&local_b8);
      puVar15 = *(undefined4 **)(lVar11 + 8);
      iVar9 = puVar15[-1];
      puVar3 = &DAT_002bc31a;
      if (puVar15 != (undefined4 *)0x0) {
        puVar3 = puVar15;
      }
      puVar15 = &DAT_002bc31a;
      if (local_80[0] != (undefined4 *)0x0) {
        puVar15 = local_80[0];
      }
      if ((iVar9 == local_80[0][-1]) &&
         (((iVar9 == 0 || (iVar9 = memcmp(puVar3,puVar15,(long)iVar9), iVar9 == 0)) &&
          (*(int *)(puVar20 + 3) == 0)))) {
        ppuVar16 = (undefined **)*puVar20;
        local_e8 = (undefined **)&DAT_002bc31a;
        if (ppuVar16 != (undefined **)0x0) {
          local_e8 = ppuVar16;
        }
        local_e0 = *(undefined4 *)((long)ppuVar16 + -4);
                    /* try { // try from 00bd2888 to 00bd2897 has its CatchHandler @ 00bd2b48 */
        uVar10 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_e8,0xffffffff);
        if ((-1 < (int)uVar10) &&
           (lVar11 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar10 * 8), lVar11 != 0)) {
          puVar15 = *(undefined4 **)(lVar11 + 8);
          puVar18 = (undefined4 *)puVar20[1];
          iVar9 = puVar15[-1];
          puVar3 = &DAT_002bc31a;
          if (puVar15 != (undefined4 *)0x0) {
            puVar3 = puVar15;
          }
          puVar15 = &DAT_002bc31a;
          if (puVar18 != (undefined4 *)0x0) {
            puVar15 = puVar18;
          }
          if ((iVar9 == puVar18[-1]) &&
             ((iVar9 == 0 || (iVar9 = memcmp(puVar3,puVar15,(long)iVar9), iVar9 == 0)))) {
            lVar11 = local_90;
            if (*(int *)(local_90 + -4) != 0) {
              FUN_013a0a00(1,local_90 + -8);
            }
            local_c8 = "source";
            local_c0 = 6;
                    /* try { // try from 00bd28fc to 00bd2907 has its CatchHandler @ 00bd2afc */
            lVar12 = FUN_008ad5b4(puVar2,&local_c8);
            lVar17 = *(long *)(lVar12 + 8);
            *(long *)(lVar12 + 8) = lVar11;
            if (*(int *)(lVar17 + -4) != 0) {
              pvVar19 = (void *)(lVar17 + -8);
              iVar9 = FUN_013a0a00(0xffffffff,pvVar19);
              if (iVar9 == 1) {
                operator_delete__(pvVar19);
              }
            }
            *puVar23 = 0;
            puVar23[1] = 0;
            *(undefined8 *)((long)puVar23 + 0xe) = 0;
            local_e8 = (undefined **)CONCAT44(local_e8._4_4_,1);
                    /* try { // try from 00bd294c to 00bd2953 has its CatchHandler @ 00bd2af8 */
            FUN_0104f834(&local_e8,local_88);
            local_f8 = "priority";
            local_f0 = 8;
                    /* try { // try from 00bd2960 to 00bd2987 has its CatchHandler @ 00bd2b2c */
            lVar11 = FUN_008ad5b4(puVar2,&local_f8);
            local_68 = (int)local_e8 + -1;
            local_70 = puVar23;
            uVar13 = FUN_0121b4a8(&local_70);
            lVar12 = *(long *)(lVar11 + 8);
            *(undefined8 *)(lVar11 + 8) = uVar13;
            if (*(int *)(lVar12 + -4) != 0) {
              pvVar19 = (void *)(lVar12 + -8);
              iVar9 = FUN_013a0a00(0xffffffff,pvVar19);
              if (iVar9 == 1) {
                operator_delete__(pvVar19);
              }
            }
          }
        }
      }
      puVar22 = puVar22 + 1;
      uVar21 = uVar21 - 1;
    } while (uVar21 != 0);
  }
  if (*(int *)(local_a0 + -4) != 0) {
    pvVar19 = (void *)(local_a0 + -8);
    iVar9 = FUN_013a0a00(0xffffffff,pvVar19);
    if (iVar9 == 1) {
      operator_delete__(pvVar19);
    }
  }
  if (*(int *)(local_90 + -4) != 0) {
    iVar9 = FUN_013a0a00(0xffffffff,(void *)(local_90 + -8));
    if (iVar9 == 1) {
      operator_delete__((void *)(local_90 + -8));
    }
  }
  if (local_80[0][-1] != 0) {
    iVar9 = FUN_013a0a00(0xffffffff,local_80[0] + -2);
    if (iVar9 == 1) {
      operator_delete__(local_80[0] + -2);
    }
  }
  return;
}

