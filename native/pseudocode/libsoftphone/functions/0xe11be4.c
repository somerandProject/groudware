// rea decompile_all
// name: FUN_00e11be4
// address: 0xe11be4
// body: available
// range: 0xe11be4-0xe11d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e11be4(long param_1,long param_2,undefined8 param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  char *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  local_60 = "display-name";
  local_58 = 0xc;
  lVar4 = FUN_008f6710(param_2 + 0x20,&local_60);
  puVar7 = *(undefined4 **)(lVar4 + 8);
  local_50 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_50 = puVar7;
  }
  local_48 = puVar7[-1];
  FUN_0121cc9c(param_1 + 0x10,&local_50);
  pcVar1 = "";
  if (*(char **)(param_1 + 0x10) != (char *)0x0) {
    pcVar1 = *(char **)(param_1 + 0x10);
  }
  if (1 < *(int *)(param_1 + 0x18)) {
    uVar6 = (ulong)(*(int *)(param_1 + 0x18) - 1);
    cVar2 = *pcVar1;
    if ((cVar2 == pcVar1[uVar6]) && ((cVar2 == '\'' || (cVar2 == '\"')))) {
      uVar5 = FUN_0121d9a4(param_1 + 0x10,uVar6,0x7fffffff);
      FUN_0121d9a4(uVar5,0,1);
    }
  }
  local_50 = (undefined4 *)&DAT_002b0821;
  local_48 = 3;
  uVar3 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_50,0xffffffff);
  if (-1 < (int)uVar3) {
    lVar4 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar3 * 8);
    if (lVar4 != 0) goto LAB_00e11cec;
  }
  lVar4 = FUN_0122c33c();
LAB_00e11cec:
  FUN_00e2bd20(param_1,lVar4,param_3);
  return;
}

