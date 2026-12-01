// rea decompile_all
// name: FUN_00b0b8b4
// address: 0xb0b8b4
// body: available
// range: 0xb0b8b4-0xb0bc53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b0b8b4(long *param_1,long param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__s1;
  undefined8 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  long lVar10;
  int *piVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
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
  
  iVar4 = *(int *)(param_3 + 1);
  *param_1 = 0;
  param_1[1] = 0;
  if (iVar4 != 0) {
    piVar11 = (int *)*param_3;
    piVar9 = piVar11 + (long)iVar4 * 6;
    do {
      if (*piVar11 == 3) {
        local_80 = 0;
        local_78 = 0;
        if (piVar11[4] != 0) {
          puVar13 = *(undefined8 **)(piVar11 + 2);
          puVar12 = puVar13 + (long)piVar11[4] * 5;
          do {
            uVar1 = *(uint *)(param_2 + 0x1b0);
            lVar10 = *(long *)(param_2 + 0x1a8);
            piVar6 = (int *)(puVar13 + 1);
            iVar4 = *piVar6;
            puVar7 = &DAT_002bc31a;
            if ((undefined4 *)*puVar13 != (undefined4 *)0x0) {
              puVar7 = (undefined4 *)*puVar13;
            }
            if (uVar1 != 0) {
              uVar14 = 0;
              do {
                __s1 = (void *)**(undefined8 **)(lVar10 + uVar14 * 8);
                iVar2 = *(int *)((long)__s1 + -4);
                iVar3 = iVar4;
                if (iVar2 <= iVar4) {
                  iVar3 = iVar2;
                }
                if (iVar3 == 0) {
                  if (iVar2 == iVar4) goto LAB_00b0b9d4;
                }
                else {
                  iVar3 = memcmp(__s1,puVar7,(long)iVar3);
                  if (iVar3 == 0 && iVar2 == iVar4) {
LAB_00b0b9d4:
                    if (((uint)uVar14 != uVar1) &&
                       (lVar10 = *(long *)(lVar10 + (long)(int)(uint)uVar14 * 8), lVar10 != 0)) {
                      puVar8 = *(undefined4 **)(lVar10 + 8);
                      piVar6 = puVar8 + -1;
                      puVar7 = &DAT_002bc31a;
                      if (puVar8 != (undefined4 *)0x0) {
                        puVar7 = puVar8;
                      }
                    }
                    break;
                  }
                }
                uVar14 = uVar14 + 1;
              } while (uVar1 != uVar14);
            }
            local_90 = (undefined1 *)CONCAT44(local_90._4_4_,*piVar6);
                    /* try { // try from 00b0ba18 to 00b0ba2b has its CatchHandler @ 00b0bc98 */
            local_98 = puVar7;
            uVar5 = FUN_009abf20(&local_80,&local_98);
            FUN_01096b64(uVar5,puVar13 + 2);
            puVar13 = puVar13 + 5;
          } while (puVar13 != puVar12);
        }
                    /* try { // try from 00b0ba38 to 00b0bb27 has its CatchHandler @ 00b0bc94 */
        piVar6 = (int *)FUN_0073a84c(&local_80,&PTR_DAT_013cef48);
        if (*piVar6 == 1) {
          if (piVar6[4] == 0) goto LAB_00b0ba8c;
        }
        else {
          if (*piVar6 - 1U < 3) {
            FUN_01096c14(piVar6);
          }
          *piVar6 = 1;
          *(int **)(piVar6 + 2) = piVar6 + 5;
          piVar6[4] = 0;
          piVar6[5] = 0;
LAB_00b0ba8c:
          piVar6 = (int *)FUN_0073a84c(&local_80,&PTR_DAT_013cef48);
          if (*piVar6 != 1) {
            if (*piVar6 - 1U < 3) {
              FUN_01096c14(piVar6);
            }
            *piVar6 = 1;
            *(int **)(piVar6 + 2) = piVar6 + 5;
            piVar6[4] = 0;
            piVar6[5] = 0;
          }
          local_98 = (undefined4 *)&DAT_0028752c;
          local_90 = (undefined1 *)CONCAT44(local_90._4_4_,3);
          FUN_0121cc9c(piVar6 + 2,&local_98);
        }
        piVar6 = (int *)FUN_0073a84c(&local_80,&PTR_DAT_013cef58);
        if (*piVar6 == 1) {
          if (piVar6[4] != 0) {
            iVar4 = FUN_0070c664(&local_80,&PTR_s_entryId_013cef38);
            if (iVar4 == (int)local_78) {
              local_ac = (undefined4)param_1[1];
              local_a8 = &DAT_0029b1fb;
              local_a0 = 3;
                    /* try { // try from 00b0bb50 to 00b0bb5f has its CatchHandler @ 00b0bc74 */
              FUN_00652f40(&local_70,&local_a8,&local_ac);
              local_98 = (undefined4 *)CONCAT44(local_98._4_4_,1);
              uStack_88 = 0;
              local_90 = (undefined1 *)((long)&uStack_88 + 4);
              FUN_0121cd54(&local_90,&local_70,0,0x7fffffff);
                    /* try { // try from 00b0bb80 to 00b0bb93 has its CatchHandler @ 00b0bc58 */
              FUN_008bee48(&local_80,&PTR_s_entryId_013cef38,&local_98);
                    /* try { // try from 00b0bb94 to 00b0bb9b has its CatchHandler @ 00b0bc54 */
              FUN_01096c14(&local_98);
              FUN_0121c4d4(&local_70);
            }
            local_98 = (undefined4 *)CONCAT44(local_98._4_4_,3);
            local_90 = (undefined1 *)0x0;
            uStack_88 = 0;
            local_70 = local_80;
                    /* try { // try from 00b0bbc4 to 00b0bbcb has its CatchHandler @ 00b0bc90 */
            local_68 = (int)local_78;
            FUN_00676408(&local_90,&local_70);
            iVar4 = (int)param_1[1];
            if (iVar4 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b0bbdc to 00b0bbeb has its CatchHandler @ 00b0bc7c */
              FUN_008beac4(param_1,(long)iVar4,0,&local_98);
            }
            else {
              puVar7 = (undefined4 *)(*param_1 + (long)iVar4 * 0x18);
              *puVar7 = 0;
                    /* try { // try from 00b0bc14 to 00b0bc1b has its CatchHandler @ 00b0bc7c */
              FUN_0073ae24(puVar7,&local_98);
              *(int *)(param_1 + 1) = (int)param_1[1] + 1;
            }
                    /* try { // try from 00b0bc28 to 00b0bc2f has its CatchHandler @ 00b0bc78 */
            FUN_01096c14(&local_98);
          }
        }
        else {
          if (*piVar6 - 1U < 3) {
                    /* try { // try from 00b0bbf8 to 00b0bbff has its CatchHandler @ 00b0bc94 */
            FUN_01096c14(piVar6);
          }
          *piVar6 = 1;
          *(int **)(piVar6 + 2) = piVar6 + 5;
          piVar6[4] = 0;
          piVar6[5] = 0;
        }
        FUN_006772d4(&local_80);
      }
      piVar11 = piVar11 + 6;
    } while (piVar11 != piVar9);
  }
  return;
}

