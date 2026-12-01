// rea decompile_all
// name: FUN_00f1f0d8
// address: 0xf1f0d8
// body: available
// range: 0xf1f0d8-0xf1f247 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00f1f0d8(long param_1,char *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  char *local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_58;
  
  plVar7 = (long *)(param_1 + 0x28);
  plVar6 = (long *)*plVar7;
  if (plVar6 != (long *)0x0) {
    plVar5 = plVar7;
    do {
      uVar1 = FUN_00f78698(param_1 + 0x38,plVar6[4],param_2);
      lVar4 = 8;
      if ((uVar1 & 1) == 0) {
        lVar4 = 0;
        plVar5 = plVar6;
      }
      plVar6 = *(long **)((long)plVar6 + lVar4);
    } while (plVar6 != (long *)0x0);
    if ((plVar5 != plVar7) &&
       (uVar1 = FUN_00f78698(param_1 + 0x38,param_2,plVar5[4]), (uVar1 & 1) == 0)) {
      return (undefined4 *)plVar5[5];
    }
  }
  puVar2 = operator_new(4);
  *puVar2 = 0;
  pcVar3 = strdup(param_2);
  local_70 = pcVar3;
  if (((*(char *)(param_1 + 0x48) != '\0') || (*(char *)(param_1 + 0x49) != '\0')) &&
     (plVar6 = (long *)*plVar7, plVar6 != (long *)0x0)) {
    plVar5 = plVar7;
    do {
      uVar1 = FUN_00f78698(param_1 + 0x38,plVar6[4],pcVar3);
      lVar4 = 8;
      if ((uVar1 & 1) == 0) {
        lVar4 = 0;
        plVar5 = plVar6;
      }
      plVar6 = *(long **)((long)plVar6 + lVar4);
    } while (plVar6 != (long *)0x0);
    if ((plVar5 != plVar7) &&
       (uVar1 = FUN_00f78698(param_1 + 0x38,pcVar3,plVar5[4]), (uVar1 & 1) == 0)) {
      FUN_00f234fc(param_1 + 0x18,plVar5,0,0);
    }
  }
  local_58 = (undefined1 *)&local_70;
  lVar4 = FUN_00f235f0(param_1 + 0x20,&local_70,&DAT_002e323e,&local_58,auStack_68);
  *(undefined4 **)(lVar4 + 0x28) = puVar2;
  return puVar2;
}

