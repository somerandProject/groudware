// rea decompile_all
// name: FUN_00b0bcb4
// address: 0xb0bcb4
// body: available
// range: 0xb0bcb4-0xb0c0b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b0bcb4(long *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  void *__s1;
  int *piVar9;
  long lVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  undefined4 local_ac;
  undefined *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  int local_68;
  
  uVar2 = *(uint *)(param_3 + 0x18);
  *param_1 = 0;
  param_1[1] = 0;
  if (uVar2 != 0) {
    uVar13 = 0;
    lVar14 = *(long *)(param_3 + 0x10);
    do {
      lVar10 = *(long *)(lVar14 + uVar13 * 8);
      local_80 = 0;
      local_78 = 0;
      uVar3 = *(uint *)(lVar10 + 0x18);
      if (uVar3 != 0) {
        uVar18 = 0;
        lVar10 = *(long *)(lVar10 + 0x10);
        do {
          puVar15 = *(undefined8 **)(lVar10 + uVar18 * 8);
          uVar4 = *(uint *)(param_2 + 0x1b0);
          lVar16 = *(long *)(param_2 + 0x1a8);
          puVar11 = (undefined4 *)*puVar15;
          puVar12 = &DAT_002bc31a;
          if (puVar11 != (undefined4 *)0x0) {
            puVar12 = puVar11;
          }
          if (uVar4 != 0) {
            uVar17 = 0;
            iVar8 = puVar11[-1];
            do {
              __s1 = (void *)**(undefined8 **)(lVar16 + uVar17 * 8);
              iVar5 = *(int *)((long)__s1 + -4);
              iVar7 = iVar8;
              if (iVar5 <= iVar8) {
                iVar7 = iVar5;
              }
              if (iVar7 == 0) {
                if (iVar5 == iVar8) goto LAB_00b0bdd4;
              }
              else {
                iVar7 = memcmp(__s1,puVar12,(long)iVar7);
                if (iVar7 == 0 && iVar5 == iVar8) {
LAB_00b0bdd4:
                  if ((uint)uVar17 != uVar4) {
                    lVar16 = *(long *)(lVar16 + (long)(int)(uint)uVar17 * 8);
                    goto LAB_00b0be00;
                  }
                  break;
                }
              }
              uVar17 = uVar17 + 1;
            } while (uVar4 != uVar17);
          }
          lVar16 = 0;
LAB_00b0be00:
          puVar1 = puVar15;
          if (lVar16 != 0) {
            puVar1 = (undefined8 *)(lVar16 + 8);
          }
          puVar12 = (undefined4 *)*puVar1;
          local_98 = &DAT_002bc31a;
          if (puVar12 != (undefined4 *)0x0) {
            local_98 = puVar12;
          }
          local_90 = (undefined1 *)CONCAT44(local_90._4_4_,puVar12[-1]);
                    /* try { // try from 00b0be24 to 00b0be2f has its CatchHandler @ 00b0c108 */
          FUN_0121c414(&local_70,&local_98);
          puVar11 = (undefined4 *)puVar15[1];
          uVar6 = puVar11[-1];
          puVar12 = &DAT_002bc31a;
          if (puVar11 != (undefined4 *)0x0) {
            puVar12 = puVar11;
          }
                    /* try { // try from 00b0be40 to 00b0be8f has its CatchHandler @ 00b0c110 */
          piVar9 = (int *)FUN_009018c4(&local_80,&local_70);
          if (*piVar9 != 1) {
            if (*piVar9 - 1U < 3) {
              FUN_01096c14(piVar9);
            }
            *piVar9 = 1;
            *(int **)(piVar9 + 2) = piVar9 + 5;
            piVar9[4] = 0;
            piVar9[5] = 0;
          }
          local_90 = (undefined1 *)CONCAT44(local_90._4_4_,uVar6);
          local_98 = puVar12;
          FUN_0121cc9c(piVar9 + 2,&local_98);
          FUN_0121c4d4(&local_70);
          uVar18 = uVar18 + 1;
        } while (uVar18 != uVar3);
      }
                    /* try { // try from 00b0bea4 to 00b0bf8b has its CatchHandler @ 00b0c104 */
      piVar9 = (int *)FUN_0073a84c(&local_80,&PTR_DAT_013cef48);
      if (*piVar9 == 1) {
        if (piVar9[4] == 0) goto LAB_00b0bef0;
      }
      else {
        if (*piVar9 - 1U < 3) {
          FUN_01096c14(piVar9);
        }
        *piVar9 = 1;
        *(int **)(piVar9 + 2) = piVar9 + 5;
        piVar9[4] = 0;
        piVar9[5] = 0;
LAB_00b0bef0:
        piVar9 = (int *)FUN_0073a84c(&local_80,&PTR_DAT_013cef48);
        if (*piVar9 != 1) {
          if (*piVar9 - 1U < 3) {
            FUN_01096c14(piVar9);
          }
          *piVar9 = 1;
          *(int **)(piVar9 + 2) = piVar9 + 5;
          piVar9[4] = 0;
          piVar9[5] = 0;
        }
        local_98 = (undefined4 *)&DAT_0028752c;
        local_90 = (undefined1 *)CONCAT44(local_90._4_4_,3);
        FUN_0121cc9c(piVar9 + 2,&local_98);
      }
      piVar9 = (int *)FUN_0073a84c(&local_80,&PTR_DAT_013cef58);
      if (*piVar9 == 1) {
        if (piVar9[4] != 0) {
          iVar8 = FUN_0070c664(&local_80,&PTR_s_entryId_013cef38);
          if (iVar8 == (int)local_78) {
            local_ac = (undefined4)param_1[1];
            local_a8 = &DAT_0029b1fb;
            local_a0 = 3;
                    /* try { // try from 00b0bfb4 to 00b0bfc3 has its CatchHandler @ 00b0c0dc */
            FUN_00652f40(&local_70,&local_a8,&local_ac);
            local_98 = (undefined4 *)CONCAT44(local_98._4_4_,1);
            uStack_88 = 0;
            local_90 = (undefined1 *)((long)&uStack_88 + 4);
            FUN_0121cd54(&local_90,&local_70,0,0x7fffffff);
                    /* try { // try from 00b0bfe4 to 00b0bff7 has its CatchHandler @ 00b0c0bc */
            FUN_008bee48(&local_80,&PTR_s_entryId_013cef38,&local_98);
                    /* try { // try from 00b0bff8 to 00b0bfff has its CatchHandler @ 00b0c0b8 */
            FUN_01096c14(&local_98);
            FUN_0121c4d4(&local_70);
          }
          local_98 = (undefined4 *)CONCAT44(local_98._4_4_,3);
          local_90 = (undefined1 *)0x0;
          uStack_88 = 0;
          local_70 = local_80;
                    /* try { // try from 00b0c028 to 00b0c02f has its CatchHandler @ 00b0c0f8 */
          local_68 = (int)local_78;
          FUN_00676408(&local_90,&local_70);
          iVar8 = (int)param_1[1];
          if (iVar8 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b0c040 to 00b0c04f has its CatchHandler @ 00b0c0e4 */
            FUN_008beac4(param_1,(long)iVar8,0,&local_98);
          }
          else {
            puVar12 = (undefined4 *)(*param_1 + (long)iVar8 * 0x18);
            *puVar12 = 0;
                    /* try { // try from 00b0c078 to 00b0c07f has its CatchHandler @ 00b0c0e4 */
            FUN_0073ae24(puVar12,&local_98);
            *(int *)(param_1 + 1) = (int)param_1[1] + 1;
          }
                    /* try { // try from 00b0c08c to 00b0c093 has its CatchHandler @ 00b0c0e0 */
          FUN_01096c14(&local_98);
        }
      }
      else {
        if (*piVar9 - 1U < 3) {
                    /* try { // try from 00b0c05c to 00b0c063 has its CatchHandler @ 00b0c104 */
          FUN_01096c14(piVar9);
        }
        *piVar9 = 1;
        *(int **)(piVar9 + 2) = piVar9 + 5;
        piVar9[4] = 0;
        piVar9[5] = 0;
      }
      FUN_006772d4(&local_80);
      uVar13 = uVar13 + 1;
    } while (uVar13 != uVar2);
  }
  return;
}

