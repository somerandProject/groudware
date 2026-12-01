// rea decompile_all
// name: FUN_00e02d24
// address: 0xe02d24
// body: available
// range: 0xe02d24-0xe02e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00e02d24(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  int iVar6;
  char *local_20;
  undefined4 local_18;
  
  uVar3 = *(uint *)(param_1 + 0x494);
  iVar1 = (*(int *)(param_1 + 0x490) - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar4 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x490) + 1, *(int *)(param_1 + 0x490) = iVar1, iVar1 == 0x80)) {
    uVar4 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x490) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    iVar6 = uVar4 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar6 * 8 + 0x498) = "isUnregisterStaleContactsEnabled";
  lVar5 = *(long *)(param_1 + 8);
  *(uint *)(param_1 + 0x494) = uVar4 + 1;
  uVar3 = *(uint *)(lVar5 + 0x914);
  iVar1 = (*(int *)(lVar5 + 0x910) - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar4 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(lVar5 + 0x910) + 1, *(int *)(lVar5 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar4 = uVar3 - 0x80;
    *(undefined4 *)(lVar5 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    iVar6 = uVar4 - (uVar3 & 0xffffff80);
  }
  *(char **)(lVar5 + (long)iVar6 * 8 + 0x918) = "settings";
  *(uint *)(lVar5 + 0x914) = uVar4 + 1;
  local_18 = 0xc;
  local_20 = "sip.instance";
  lVar5 = FUN_0115ee8c(lVar5 + 0x2a0,&local_20);
  return lVar5 == 0;
}

