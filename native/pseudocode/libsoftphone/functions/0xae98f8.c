// rea decompile_all
// name: FUN_00ae98f8
// address: 0xae98f8
// body: available
// range: 0xae98f8-0xae99bb inclusive
// range: 0xae99c0-0xae9a6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ae98f8(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  void *pvVar5;
  ulong uVar6;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar6 = (ulong)param_3;
      do {
        uVar4 = *param_2;
        *param_2 = 0;
        pvVar5 = (void *)*param_1;
        *param_1 = uVar4;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((long)pvVar5 + 100) == 2) {
                    /* try { // try from 00ae9964 to 00ae996b has its CatchHandler @ 00ae99bc */
            FUN_0096bf10(pvVar5);
          }
          iVar2 = *(int *)((long)pvVar5 + 0x68);
          iVar3 = iVar2 + -1;
          *(int *)((long)pvVar5 + 0x68) = iVar3;
          if (iVar3 == 0 || iVar2 < 1) {
            FUN_0096cc04(pvVar5);
            operator_delete(pvVar5);
          }
        }
        puVar1 = param_2 + 2;
        uVar6 = uVar6 - 1;
        uVar4 = param_2[1];
        param_2 = param_2 + 3;
        *(undefined1 *)(param_1 + 2) = *(undefined1 *)puVar1;
        param_1[1] = uVar4;
        param_1 = param_1 + 3;
      } while (uVar6 != 0);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      param_1 = param_1 + (long)(int)param_3 * 3 + -3;
      param_2 = param_2 + (long)(int)param_3 * 3 + -3;
      do {
        uVar4 = *param_2;
        *param_2 = 0;
        pvVar5 = (void *)*param_1;
        *param_1 = uVar4;
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((long)pvVar5 + 100) == 2) {
                    /* try { // try from 00ae9a30 to 00ae9a37 has its CatchHandler @ 00ae9a6c */
            FUN_0096bf10(pvVar5);
          }
          iVar2 = *(int *)((long)pvVar5 + 0x68);
          iVar3 = iVar2 + -1;
          *(int *)((long)pvVar5 + 0x68) = iVar3;
          if (iVar3 == 0 || iVar2 < 1) {
            FUN_0096cc04(pvVar5);
            operator_delete(pvVar5);
          }
        }
        puVar1 = param_2 + 2;
        param_3 = param_3 - 1;
        uVar4 = param_2[1];
        param_2 = param_2 + -3;
        *(undefined1 *)(param_1 + 2) = *(undefined1 *)puVar1;
        param_1[1] = uVar4;
        param_1 = param_1 + -3;
      } while (param_3 != 0);
    }
    return;
  }
  return;
}

