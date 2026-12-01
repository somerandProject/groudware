// rea decompile_all
// name: FUN_010aeabc
// address: 0x10aeabc
// body: available
// range: 0x10aeabc-0x10aeb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_010aeabc(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  undefined8 uVar7;
  void *__s;
  ulong uVar8;
  
  if (param_1 != param_2) {
    uVar1 = *(undefined4 *)(param_1 + 1);
    uVar7 = *param_2;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    __s = (void *)*param_1;
    uVar2 = *(undefined4 *)((long)param_2 + 0xc);
    *(undefined4 *)(param_2 + 1) = uVar1;
    iVar3 = *(int *)((long)param_1 + 0xc);
    *param_1 = uVar7;
    *(undefined4 *)((long)param_1 + 0xc) = uVar2;
    iVar4 = *(int *)(param_2 + 1);
    *param_2 = 0;
    param_2[1] = 0;
    if (iVar4 != 0) {
      uVar8 = (long)iVar4 - 1;
      FUN_0121c4d4((void *)((long)__s + uVar8 * 0x18));
      if ((int)uVar8 != 0) {
        pvVar6 = (void *)((long)__s + uVar8 * 0x18);
        do {
          pvVar6 = (void *)((long)pvVar6 + -0x18);
          FUN_0121c4d4(pvVar6);
          uVar5 = (int)uVar8 - 1;
          uVar8 = (ulong)uVar5;
        } while (uVar5 != 0);
      }
    }
    if (iVar3 != 0) {
      memset(__s,0,(long)iVar3 * 0x18);
    }
    if (__s != (void *)0x0) {
      operator_delete__(__s);
    }
  }
  return param_1;
}

