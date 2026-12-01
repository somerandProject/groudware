// rea decompile_all
// name: FUN_00d6cb50
// address: 0xd6cb50
// body: available
// range: 0xd6cb50-0xd6ccc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d6cb50(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 *param_6)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  long *plVar6;
  void *pvVar7;
  undefined4 *puVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  long *plVar12;
  long lVar13;
  long *local_60;
  undefined8 local_58;
  long *local_38;
  
  puVar8 = (undefined4 *)*param_6;
  iVar4 = *(int *)(param_2 + 0x18);
  lVar13 = (long)iVar4;
  *param_1 = 0;
  puVar1 = &DAT_002bc31a;
  if (puVar8 != (undefined4 *)0x0) {
    puVar1 = puVar8;
  }
  if (iVar4 != 0) {
    do {
      lVar13 = lVar13 + -1;
      plVar12 = *(long **)(*(long *)(param_2 + 0x10) + lVar13 * 8);
      puVar8 = &DAT_002bc31a;
      if ((undefined4 *)plVar12[5] != (undefined4 *)0x0) {
        puVar8 = (undefined4 *)plVar12[5];
      }
      if (*(int *)(param_6 + 1) == (int)plVar12[6]) {
        lVar9 = (long)*(int *)(param_6 + 1);
        do {
          if (lVar9 == 0) {
            local_58 = param_4;
                    /* try { // try from 00d6cc20 to 00d6cc2b has its CatchHandler @ 00d6cd14 */
            uVar5 = (**(code **)(*plVar12 + 0x38))(plVar12,param_5);
            plVar6 = *(long **)(*(long *)(param_2 + 0x10) + lVar13 * 8);
                    /* try { // try from 00d6cc40 to 00d6cc4b has its CatchHandler @ 00d6cd10 */
            (**(code **)(*plVar6 + 0x48))(&local_60,plVar6,param_5);
                    /* try { // try from 00d6cc4c to 00d6cc53 has its CatchHandler @ 00d6ccf4 */
            pvVar7 = operator_new(0x348);
            local_38 = local_60;
            local_60 = (long *)0x0;
                    /* try { // try from 00d6cc6c to 00d6cc7b has its CatchHandler @ 00d6ccc4 */
            FUN_00d79f74(pvVar7,param_3,*(undefined4 *)((long)plVar12 + 0x4c),uVar5,&local_58,
                         &local_38);
            if (local_38 != (long *)0x0) {
              (**(code **)(*local_38 + 8))();
            }
            *param_1 = pvVar7;
            if (local_60 == (long *)0x0) {
              return;
            }
            (**(code **)(*local_60 + 8))();
            return;
          }
          bVar2 = *(byte *)((long)puVar1 + lVar9 + -1);
          bVar3 = *(byte *)((long)puVar8 + lVar9 + -1);
          lVar9 = lVar9 + -1;
          uVar10 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar10 = (uint)bVar2;
          }
          uVar11 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar11 = (uint)bVar3;
          }
        } while (uVar10 == uVar11);
      }
    } while ((int)lVar13 != 0);
  }
  return;
}

