// rea decompile_all
// name: FUN_00a8122c
// address: 0xa8122c
// body: available
// range: 0xa8122c-0xa813eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00a8122c(long param_1,long *param_2)

{
  char *pcVar1;
  byte *pbVar2;
  uint uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  char *local_40;
  int local_38;
  
  uVar3 = *(uint *)(param_2 + 1);
  lVar4 = *param_2;
  if (uVar3 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    while (*(char *)(lVar4 + uVar10) != '<') {
      uVar10 = uVar10 + 1;
      if (uVar3 == uVar10) {
        return 0;
      }
    }
  }
  uVar9 = (uint)uVar10;
  if (uVar9 == uVar3) {
    return 0;
  }
  lVar7 = 0;
  do {
    if (-lVar7 == (long)(int)uVar3) {
      return 0;
    }
    pcVar1 = (char *)((int)uVar3 + lVar4 + -1 + lVar7);
    lVar7 = lVar7 + -1;
  } while (*pcVar1 != '>');
  if ((int)lVar7 == 0) {
    return 0;
  }
  local_40 = (char *)(lVar4 + (int)(uVar9 + 1));
  local_38 = (uVar3 - uVar9) + (int)lVar7 + -1;
  FUN_0121cc9c(param_1 + 0x10,&local_40);
  lVar4 = *param_2;
  if (uVar9 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      uVar3 = (uint)*(byte *)(lVar4 + uVar6);
      if ((uVar3 != 0x20 && 3 < uVar3 - 9) && (uVar3 == 0x20 || uVar3 - 9 != 4)) goto LAB_00a81330;
      uVar6 = uVar6 + 1;
    } while ((uVar10 & 0xffffffff) != uVar6);
    uVar6 = uVar10 & 0xffffffff;
  }
LAB_00a81330:
  iVar5 = (int)uVar6;
  lVar11 = (long)iVar5;
  lVar12 = (long)(int)uVar9;
  lVar8 = 0;
  local_40 = (char *)(lVar4 + lVar11);
  lVar7 = (lVar12 << 0x20) - (lVar11 << 0x20);
  do {
    if (lVar11 - lVar12 == lVar8) goto LAB_00a813cc;
    pbVar2 = (byte *)(lVar12 + lVar4 + -1 + lVar8);
    lVar7 = lVar7 + -0x100000000;
    lVar8 = lVar8 + -1;
    uVar3 = (uint)*pbVar2;
  } while ((uVar3 == 0x20) || (uVar3 - 9 < 5));
  local_38 = (uVar9 - iVar5) + (int)lVar8;
  if (local_38 == -1) {
LAB_00a813cc:
    local_38 = 0;
  }
  else {
    local_38 = local_38 + 1;
    if ((*local_40 == '\"') && (local_40[lVar7 >> 0x20] == '\"')) {
      local_40 = local_40 + 1;
      local_38 = (uVar9 - iVar5) + (int)lVar8 + -1;
    }
  }
  FUN_0121cc9c(param_1,&local_40);
  return 1;
}

