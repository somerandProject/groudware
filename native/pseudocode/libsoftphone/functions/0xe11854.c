// rea decompile_all
// name: FUN_00e11854
// address: 0xe11854
// body: available
// range: 0xe11854-0xe119b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00e11854(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  char *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar1 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar5 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar5 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    iVar6 = uVar5 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar6 * 8 + 0x918) = "usesEncryptedChannel";
  *(uint *)(param_1 + 0x914) = uVar5 + 1;
  local_28 = 5;
  local_30 = "Route";
  uVar3 = FUN_0122bc3c((long *)(param_1 + 0x330),&local_30,0xffffffff);
  if (((int)uVar3 < 0) ||
     (lVar4 = *(long *)(*(long *)(param_1 + 0x330) + (ulong)uVar3 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  local_30 = "Uri";
  local_28 = 3;
  uVar3 = FUN_0122bc3c((long *)(lVar4 + 0x10),&local_30,0xffffffff);
  if (((int)uVar3 < 0) ||
     (lVar4 = *(long *)(*(long *)(lVar4 + 0x10) + (ulong)uVar3 * 8), lVar4 == 0)) {
    lVar4 = FUN_0122c33c();
  }
  local_50 = "transport";
  local_48 = 9;
  lVar4 = FUN_008f6710(lVar4 + 0x20,&local_50);
  puVar7 = *(undefined4 **)(lVar4 + 8);
  local_40 = &DAT_002bc31a;
  if (puVar7 != (undefined4 *)0x0) {
    local_40 = puVar7;
  }
  local_38 = puVar7[-1];
  uVar3 = FUN_0113b970(&local_40);
  return uVar3 & 1;
}

