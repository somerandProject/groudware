// rea decompile_all
// name: FUN_01034e28
// address: 0x1034e28
// body: available
// range: 0x1034e28-0x1034f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01034e28(undefined8 *param_1,char *param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 *local_60;
  undefined1 *puStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    uStack_48 = 0;
    local_50 = 0;
    uStack_38 = 0;
    uStack_40 = 0x100000000;
    local_60 = &LAB_01010a64;
    puStack_58 = &LAB_01010b14;
    FUN_01010b24(&local_60,param_2);
    if (uStack_40._4_1_ != '\0') {
      uVar5 = param_1[0x2a];
      uVar2 = FUN_01010eac(*param_1,param_2,0,0);
      piVar3 = (int *)FUN_00ffdf6c(param_1,uVar5,uVar2);
      if (piVar3 != (int *)0x0) {
        lVar4 = *(long *)(piVar3 + 2) + (long)*piVar3 * 0x20;
        *(int *)(lVar4 + -4) = param_3;
        *(byte *)(lVar4 + -7) = *(byte *)(lVar4 + -7) & 0xfb;
      }
      param_1[0x2a] = piVar3;
      return;
    }
  }
  if ((param_2 == (char *)0x0) || (*param_2 != -0x61)) {
    iVar1 = FUN_0100b65c(param_1,param_2,param_3);
    if (iVar1 == param_3) {
      return;
    }
    lVar4 = param_1[2];
    if (lVar4 == 0) {
      return;
    }
    uVar2 = 0x22;
  }
  else {
    lVar4 = param_1[2];
    uVar2 = 0x21;
    iVar1 = *(int *)(param_2 + 0x2c);
  }
  FUN_00ff4408(lVar4,uVar2,iVar1,param_3,0);
  return;
}

