// rea decompile_all
// name: FUN_00c09b7c
// address: 0xc09b7c
// body: available
// range: 0xc09b7c-0xc0a163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00c09b7c(long param_1,ulong param_2,uint param_3)

{
  bool bVar1;
  long *plVar2;
  int iVar3;
  undefined4 *puVar4;
  long *plVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  long *plVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  int *piVar18;
  ulong uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  ulong local_b8;
  undefined8 local_a0;
  long *local_98;
  undefined8 local_90;
  void *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  
  iVar12 = (int)param_2;
  uVar10 = *(int *)(param_1 + 0x24) - iVar12;
  if ((int)param_3 <= (int)uVar10) {
    uVar10 = param_3;
  }
  if ((int)uVar10 < 1) {
    iVar12 = *(int *)(param_1 + 0x30);
    if (iVar12 != 0) {
      iVar22 = iVar12;
      while( true ) {
        iVar22 = iVar22 + -1;
        *(int *)(param_1 + 0x30) = iVar12 + -1;
                    /* try { // try from 00c0a128 to 00c0a12b has its CatchHandler @ 00c0a188 */
        FUN_01096c14(*(long *)(param_1 + 0x28) + (long)(iVar12 + -1) * 0x18);
        if (iVar22 == 0) break;
        iVar12 = *(int *)(param_1 + 0x30);
      }
    }
  }
  else {
    plVar2 = (long *)(param_1 + 0x28);
    FUN_00c0a250(plVar2,uVar10);
    local_78 = (ulong)local_78._4_4_ << 0x20;
                    /* try { // try from 00c09bd8 to 00c09bdf has its CatchHandler @ 00c0a16c */
    FUN_00b65c5c(*(undefined8 *)(param_1 + 0x28),&local_78,*(undefined4 *)(param_1 + 0x30));
                    /* try { // try from 00c09be0 to 00c09be7 has its CatchHandler @ 00c0a168 */
    FUN_01096c14(&local_78);
    lVar15 = *(long *)(param_1 + 0x70);
    lVar17 = 0;
    uVar19 = 0;
    local_88 = (void *)0x0;
    local_80 = 0;
    uVar27 = -(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2;
    local_b8 = param_2 & 0xffffffff;
    uVar26 = (ulong)uVar10;
    do {
      if (*(int *)(*plVar2 + uVar19 * 0x18) == 0) {
        lVar16 = *(long *)(param_1 + 8);
        if (*(int *)(lVar16 + 0xd8) == 0x20) {
          puVar14 = *(uint **)(lVar16 + 0xc0);
          iVar22 = 0;
          uVar20 = 0x20;
          lVar16 = *(long *)(lVar16 + 0xd0);
          uVar28 = local_b8 & 0xffffffff;
          uVar13 = *puVar14;
          uVar21 = puVar14[1];
          do {
            uVar9 = uVar20 >> 1;
            iVar3 = uVar9 + iVar22;
            uVar6 = *(uint *)(lVar16 + (long)iVar3 * 0x10 + 4);
            if (uVar6 == uVar21) {
              uVar6 = *(uint *)(lVar16 + (long)iVar3 * 0x10);
              bVar1 = uVar6 != uVar13 && uVar6 < uVar13;
            }
            else {
              bVar1 = (int)uVar6 < (int)uVar21;
            }
            uVar6 = uVar20 + ~uVar9;
            uVar20 = uVar9;
            if (bVar1) {
              iVar22 = iVar3 + 1;
              uVar20 = uVar6;
            }
          } while (0 < (int)uVar20);
          if (((iVar22 == 0x20) || (*(uint *)(lVar16 + (long)iVar22 * 0x10 + 4) != uVar21)) ||
             (*(uint *)(lVar16 + (long)iVar22 * 0x10) != uVar13)) {
            local_90 = *(undefined8 *)puVar14;
            local_98 = (long *)0x0;
          }
          else {
            local_90 = *(undefined8 *)puVar14;
            local_98 = *(long **)(lVar16 + (long)iVar22 * 0x10 + 8);
            if (local_98 != (long *)0x0) {
              uVar20 = 0;
              uVar13 = (uint)local_90;
              iVar22 = (int)((ulong)local_90 >> 0x20);
              if (0 < (int)(uint)local_80) {
                uVar21 = (uint)local_80;
                do {
                  uVar6 = uVar21 >> 1;
                  iVar3 = uVar6 + uVar20;
                  iVar7 = *(int *)((long)local_88 + (long)iVar3 * 8 + 4);
                  if (iVar7 == iVar22) {
                    uVar9 = *(uint *)((long)local_88 + (long)iVar3 * 8);
                    bVar1 = uVar9 != uVar13 && uVar9 < uVar13;
                  }
                  else {
                    bVar1 = iVar7 < iVar22;
                  }
                  uVar9 = uVar21 + ~uVar6;
                  uVar21 = uVar6;
                  if (bVar1) {
                    uVar20 = iVar3 + 1;
                    uVar21 = uVar9;
                  }
                } while (0 < (int)uVar21);
              }
              lVar16 = lVar17;
              uVar24 = uVar27;
              uVar25 = uVar26;
              if (((uVar20 == (uint)local_80) ||
                  (*(int *)((long)local_88 + (long)(int)uVar20 * 8 + 4) != iVar22)) ||
                 (*(uint *)((long)local_88 + (long)(int)uVar20 * 8) != uVar13)) {
                do {
                  iVar22 = (int)uVar28;
                  if (lVar15 != 0) {
                    iVar22 = *(int *)(*(long *)(param_1 + 0x38) + uVar24);
                  }
                  piVar18 = (int *)(**(long **)(param_1 + 0x10) + (long)iVar22 * 0x38);
                  if (*piVar18 == (int)local_90 && piVar18[1] == local_90._4_4_) {
                    lVar23 = *plVar2;
                    piVar18 = (int *)(lVar23 + lVar16);
                    lVar29 = *local_98;
                    uVar8 = *(ushort *)(**(long **)(param_1 + 0x10) + (long)iVar22 * 0x38 + 8);
                    if (*piVar18 != 3) {
                      if (*piVar18 - 1U < 3) {
                        FUN_01096c14(piVar18);
                      }
                      puVar4 = (undefined4 *)(lVar23 + lVar16);
                      *puVar4 = 3;
                      *(undefined8 *)(puVar4 + 2) = 0;
                      *(undefined8 *)(puVar4 + 4) = 0;
                    }
                    plVar11 = (long *)(lVar29 + (ulong)uVar8 * 0x10);
                    local_78 = *plVar11;
                    local_70 = (undefined4)plVar11[1];
                    /* try { // try from 00c0a024 to 00c0a0c3 has its CatchHandler @ 00c0a184 */
                    FUN_00676408(piVar18 + 2,&local_78);
                  }
                  uVar28 = (ulong)((int)uVar28 + 1);
                  uVar25 = uVar25 - 1;
                  lVar16 = lVar16 + 0x18;
                  uVar24 = uVar24 + 4;
                } while (uVar25 != 0);
                    /* try { // try from 00c0a0c8 to 00c0a0d7 has its CatchHandler @ 00c0a164 */
                FUN_00beb888(&local_88,&local_90,0);
              }
            }
          }
        }
        else {
          local_98 = (long *)0x0;
          local_90 = 0;
        }
        if (lVar15 == 0) {
          iVar22 = (int)uVar19 + iVar12;
        }
        else {
          iVar22 = *(int *)(*(long *)(param_1 + 0x38) + (uVar19 + (long)iVar12) * 4);
        }
        uVar20 = 0;
        local_a0 = *(undefined8 *)(**(long **)(param_1 + 0x10) + (long)iVar22 * 0x38);
        uVar13 = (uint)local_a0;
        iVar22 = (int)((ulong)local_a0 >> 0x20);
        if (0 < (int)(uint)local_80) {
          uVar21 = (uint)local_80;
          do {
            uVar6 = uVar21 >> 1;
            iVar3 = uVar6 + uVar20;
            iVar7 = *(int *)((long)local_88 + (long)iVar3 * 8 + 4);
            if (iVar7 == iVar22) {
              uVar9 = *(uint *)((long)local_88 + (long)iVar3 * 8);
              bVar1 = uVar9 != uVar13 && uVar9 < uVar13;
            }
            else {
              bVar1 = iVar7 < iVar22;
            }
            uVar9 = uVar21 + ~uVar6;
            uVar21 = uVar6;
            if (bVar1) {
              uVar20 = iVar3 + 1;
              uVar21 = uVar9;
            }
          } while (0 < (int)uVar21);
        }
        if (((uVar20 == (uint)local_80) ||
            (*(int *)((long)local_88 + (long)(int)uVar20 * 8 + 4) != iVar22)) ||
           (*(uint *)((long)local_88 + (long)(int)uVar20 * 8) != uVar13)) {
          plVar11 = (long *)FUN_00c18fd8(*(undefined8 *)(param_1 + 8),&local_a0);
          uVar28 = 0;
          lVar16 = lVar17;
          do {
            if (lVar15 == 0) {
              iVar22 = (int)local_b8 + (int)uVar28;
            }
            else {
              iVar22 = *(int *)(*(long *)(param_1 + 0x38) + uVar27 + uVar28 * 4);
            }
            piVar18 = (int *)(**(long **)(param_1 + 0x10) + (long)iVar22 * 0x38);
            if (*piVar18 == (int)local_a0 && piVar18[1] == local_a0._4_4_) {
              lVar23 = *plVar11;
              lVar29 = *plVar2;
              piVar18 = (int *)(lVar29 + lVar16);
              uVar8 = *(ushort *)(**(long **)(param_1 + 0x10) + (long)iVar22 * 0x38 + 8);
              if (*piVar18 != 3) {
                if (*piVar18 - 1U < 3) {
                  FUN_01096c14(piVar18);
                }
                puVar4 = (undefined4 *)(lVar29 + lVar16);
                *puVar4 = 3;
                *(undefined8 *)(puVar4 + 2) = 0;
                *(undefined8 *)(puVar4 + 4) = 0;
              }
              plVar5 = (long *)(lVar23 + (ulong)uVar8 * 0x10);
              local_78 = *plVar5;
              local_70 = (undefined4)plVar5[1];
                    /* try { // try from 00c09f08 to 00c09fa7 has its CatchHandler @ 00c0a190 */
              FUN_00676408(piVar18 + 2,&local_78);
            }
            uVar28 = uVar28 + 1;
            lVar16 = lVar16 + 0x18;
          } while (uVar26 != uVar28);
                    /* try { // try from 00c09c2c to 00c09ecf has its CatchHandler @ 00c0a18c */
          FUN_00beb888(&local_88,&local_a0,0);
        }
      }
      uVar19 = uVar19 + 1;
      uVar27 = uVar27 + 4;
      lVar17 = lVar17 + 0x18;
      uVar26 = uVar26 - 1;
      local_b8 = local_b8 + 1;
    } while (uVar19 != uVar10);
    uVar20 = local_80._4_4_;
    lVar17 = (long)(int)local_80._4_4_;
    local_80 = (ulong)local_80._4_4_ << 0x20;
    if (uVar20 != 0) {
      memset(local_88,0,lVar17 << 3);
    }
    if (local_88 != (void *)0x0) {
      operator_delete__(local_88);
    }
  }
  return 0 < (int)uVar10;
}

