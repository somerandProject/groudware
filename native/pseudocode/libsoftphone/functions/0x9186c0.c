// rea decompile_all
// name: FUN_009186c0
// address: 0x9186c0
// body: available
// range: 0x9186c0-0x918827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009186c0(undefined8 param_1,undefined8 *param_2)

{
  undefined4 *__s1;
  undefined4 *__s2;
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  int *piVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *local_78;
  long local_70;
  uint local_68;
  
  uVar4 = FUN_00962954(*(undefined8 *)(DAT_014693a0 + 0x838));
  if ((int)uVar4 != 0) {
    iVar5 = 0;
    do {
      FUN_0096295c(*(undefined8 *)(DAT_014693a0 + 0x838),iVar5);
      FUN_00962070(&local_78);
                    /* try { // try from 00918730 to 00918737 has its CatchHandler @ 00918828 */
      FUN_00926cec(&local_70,local_78 + 1);
      if (local_78 != (long *)0x0) {
        (**(code **)(*local_78 + 8))();
      }
      lVar2 = local_70;
      uVar7 = (ulong)local_68;
      if (local_68 != 0) {
        uVar8 = 0;
        do {
          uVar1 = *(uint *)(lVar2 + uVar8 * 0x28 + 0x18);
          uVar9 = (ulong)uVar1;
          if (uVar1 != 0) {
            piVar6 = (int *)(*(long *)(lVar2 + uVar8 * 0x28 + 0x10) + 0x10);
            do {
              if (piVar6[-4] == 8) {
                iVar3 = *piVar6;
                __s1 = &DAT_002bc31a;
                if (*(undefined4 **)(piVar6 + -2) != (undefined4 *)0x0) {
                  __s1 = *(undefined4 **)(piVar6 + -2);
                }
                __s2 = &DAT_002bc31a;
                if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
                  __s2 = (undefined4 *)*param_2;
                }
                if ((iVar3 == *(int *)(param_2 + 1)) &&
                   ((iVar3 == 0 || (iVar3 = memcmp(__s1,__s2,(long)iVar3), iVar3 == 0)))) {
                  FUN_006a1a48(&local_70);
                  return 1;
                }
              }
              piVar6 = piVar6 + 0x12;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 != uVar7);
      }
      FUN_006a1a48(&local_70);
      iVar5 = iVar5 + 1;
    } while (iVar5 != (int)uVar4);
    uVar4 = 0;
  }
  return uVar4;
}

