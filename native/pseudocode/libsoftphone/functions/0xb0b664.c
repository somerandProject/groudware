// rea decompile_all
// name: FUN_00b0b664
// address: 0xb0b664
// body: available
// range: 0xb0b664-0xb0b877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b0b664(long *param_1,long param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__s1;
  undefined8 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  undefined8 *puVar12;
  int *piVar13;
  undefined8 *puVar14;
  undefined4 *local_98;
  int local_90 [2];
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  
  iVar3 = *(int *)(param_3 + 1);
  *param_1 = 0;
  param_1[1] = 0;
  if (iVar3 != 0) {
    piVar9 = (int *)*param_3;
    piVar10 = piVar9 + (long)iVar3 * 6;
    do {
      if (*piVar9 == 3) {
        local_80 = 0;
        local_78 = 0;
        if (piVar9[4] == 0) {
          local_68 = 0;
        }
        else {
          puVar14 = *(undefined8 **)(piVar9 + 2);
          puVar12 = puVar14 + (long)piVar9[4] * 5;
          do {
            uVar1 = *(uint *)(param_2 + 0x1b0);
            lVar11 = *(long *)(param_2 + 0x1a8);
            piVar13 = (int *)(puVar14 + 1);
            iVar3 = *piVar13;
            puVar6 = &DAT_002bc31a;
            if ((undefined4 *)*puVar14 != (undefined4 *)0x0) {
              puVar6 = (undefined4 *)*puVar14;
            }
            if (uVar1 != 0) {
              uVar8 = 0;
              do {
                __s1 = (void *)**(undefined8 **)(lVar11 + uVar8 * 8);
                iVar2 = *(int *)((long)__s1 + -4);
                iVar4 = iVar3;
                if (iVar2 <= iVar3) {
                  iVar4 = iVar2;
                }
                if (iVar4 == 0) {
                  if (iVar2 == iVar3) goto LAB_00b0b784;
                }
                else {
                  iVar4 = memcmp(__s1,puVar6,(long)iVar4);
                  if (iVar4 == 0 && iVar2 == iVar3) {
LAB_00b0b784:
                    if (((uint)uVar8 != uVar1) &&
                       (lVar11 = *(long *)(lVar11 + (long)(int)(uint)uVar8 * 8), lVar11 != 0)) {
                      puVar7 = *(undefined4 **)(lVar11 + 8);
                      piVar13 = puVar7 + -1;
                      puVar6 = &DAT_002bc31a;
                      if (puVar7 != (undefined4 *)0x0) {
                        puVar6 = puVar7;
                      }
                    }
                    break;
                  }
                }
                uVar8 = uVar8 + 1;
              } while (uVar1 != uVar8);
            }
            local_90[0] = *piVar13;
                    /* try { // try from 00b0b7c8 to 00b0b7db has its CatchHandler @ 00b0b894 */
            local_98 = puVar6;
            uVar5 = FUN_009abf20(&local_80,&local_98);
            FUN_01096b64(uVar5,puVar14 + 2);
            puVar14 = puVar14 + 5;
          } while (puVar14 != puVar12);
          local_68 = (undefined4)local_78;
        }
        local_98 = (undefined4 *)CONCAT44(local_98._4_4_,3);
        local_90[0] = 0;
        uStack_88 = 0;
                    /* try { // try from 00b0b818 to 00b0b81f has its CatchHandler @ 00b0b878 */
        local_70 = local_80;
        FUN_00676408(local_90,&local_70);
        iVar3 = (int)param_1[1];
        if (iVar3 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b0b6b8 to 00b0b6c7 has its CatchHandler @ 00b0b880 */
          FUN_008beac4(param_1,(long)iVar3,0,&local_98);
        }
        else {
          puVar6 = (undefined4 *)(*param_1 + (long)iVar3 * 0x18);
          *puVar6 = 0;
                    /* try { // try from 00b0b840 to 00b0b847 has its CatchHandler @ 00b0b880 */
          FUN_0073ae24(puVar6,&local_98);
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
                    /* try { // try from 00b0b6c8 to 00b0b6cf has its CatchHandler @ 00b0b87c */
        FUN_01096c14(&local_98);
        FUN_006772d4(&local_80);
      }
      piVar9 = piVar9 + 6;
    } while (piVar9 != piVar10);
  }
  return;
}

