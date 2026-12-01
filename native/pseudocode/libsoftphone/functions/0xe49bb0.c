// rea decompile_all
// name: FUN_00e49bb0
// address: 0xe49bb0
// body: available
// range: 0xe49bb0-0xe49e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00e49bb0(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  char cVar7;
  char cVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  char *local_80;
  int local_78;
  char *local_70;
  int local_68;
  char *local_60;
  undefined4 local_58;
  
  local_58 = 5;
  local_60 = "realm";
  lVar6 = FUN_008f6710(param_1 + 0x20,&local_60);
  pcVar9 = *(char **)(lVar6 + 8);
  iVar12 = *(int *)(pcVar9 + -4);
  pcVar11 = "";
  if (pcVar9 != (char *)0x0) {
    pcVar11 = pcVar9;
  }
  if (((1 < iVar12) && (*pcVar11 == '\"')) && (pcVar11[iVar12 - 1] == '\"')) {
    pcVar11 = pcVar11 + 1;
    iVar12 = iVar12 + -2;
  }
  local_60 = "realm";
  local_58 = 5;
  lVar6 = FUN_008f6710(param_2 + 0x20,&local_60);
  pcVar10 = *(char **)(lVar6 + 8);
  iVar13 = *(int *)(pcVar10 + -4);
  pcVar9 = "";
  if (pcVar10 != (char *)0x0) {
    pcVar9 = pcVar10;
  }
  if (((1 < iVar13) && (*pcVar9 == '\"')) && (pcVar9[iVar13 - 1] == '\"')) {
    pcVar9 = pcVar9 + 1;
    iVar13 = iVar13 + -2;
  }
  iVar3 = iVar13;
  if (iVar12 <= iVar13) {
    iVar3 = iVar12;
  }
  if (iVar3 == 0) {
LAB_00e49cb4:
    cVar7 = '\x01';
    if (iVar12 < iVar13) {
      cVar7 = -1;
    }
    cVar8 = '\0';
    if (iVar12 != iVar13) {
      cVar8 = cVar7;
    }
  }
  else {
    iVar3 = memcmp(pcVar11,pcVar9,(long)iVar3);
    cVar8 = '\x01';
    if (iVar3 < 0) {
      cVar8 = -1;
    }
    if (iVar3 == 0) goto LAB_00e49cb4;
  }
  pcVar11 = &DAT_002cdcd4;
  if (-1 < cVar8) {
    pcVar11 = "\x01";
  }
  pcVar9 = "";
  if (cVar8 != '\0') {
    pcVar9 = pcVar11;
  }
  if (*pcVar9 != '\0') {
    return *pcVar9;
  }
  local_58 = 9;
  local_60 = "algorithm";
  lVar6 = FUN_008f6710(param_1 + 0x20,&local_60);
  pcVar11 = *(char **)(lVar6 + 8);
  local_68 = *(int *)(pcVar11 + -4);
  local_70 = "";
  if (pcVar11 != (char *)0x0) {
    local_70 = pcVar11;
  }
  if (local_68 < 2) {
LAB_00e49d54:
    if (local_68 == 0) {
      local_68 = 3;
      local_70 = "MD5";
    }
  }
  else if ((*local_70 == '\"') && (local_70[local_68 - 1] == '\"')) {
    local_70 = local_70 + 1;
    local_68 = local_68 + -2;
    goto LAB_00e49d54;
  }
  uVar4 = FUN_00e49e44(&local_70);
  local_60 = "algorithm";
  local_58 = 9;
  lVar6 = FUN_008f6710(param_2 + 0x20,&local_60);
  pcVar11 = *(char **)(lVar6 + 8);
  local_78 = *(int *)(pcVar11 + -4);
  local_80 = "";
  if (pcVar11 != (char *)0x0) {
    local_80 = pcVar11;
  }
  if (1 < local_78) {
    if ((*local_80 != '\"') || (local_80[local_78 - 1] != '\"')) goto LAB_00e49ddc;
    local_80 = local_80 + 1;
    local_78 = local_78 + -2;
  }
  if (local_78 == 0) {
    local_78 = 3;
    local_80 = "MD5";
  }
LAB_00e49ddc:
  uVar5 = FUN_00e49e44(&local_80);
  uVar2 = 0xff;
  if (uVar5 <= uVar4) {
    uVar2 = 1;
  }
  uVar1 = 0;
  if (uVar4 != uVar5) {
    uVar1 = uVar2;
  }
  uVar4 = uVar1;
  if (uVar1 != 0 && -1 < (int)(uVar1 * 0x1000000)) {
    uVar4 = 0xffffffff;
  }
  if ((uVar1 & 0x80) != 0) {
    uVar4 = 1;
  }
  pcVar11 = &DAT_002cdcd4;
  if (-1 < (char)uVar4) {
    pcVar11 = "\x01";
  }
  pcVar9 = "";
  if ((uVar4 & 0xff) != 0) {
    pcVar9 = pcVar11;
  }
  return *pcVar9;
}

