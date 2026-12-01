// rea decompile_all
// name: FUN_00cc4758
// address: 0xcc4758
// body: available
// range: 0xcc4758-0xcc4a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cc4990) */
/* WARNING: Removing unreachable block (ram,0x00cc49ac) */
/* WARNING: Removing unreachable block (ram,0x00cc49b8) */
/* WARNING: Removing unreachable block (ram,0x00cc49c0) */
/* WARNING: Removing unreachable block (ram,0x00cc49dc) */
/* WARNING: Removing unreachable block (ram,0x00cc49e8) */
/* WARNING: Removing unreachable block (ram,0x00cc49f0) */
/* WARNING: Removing unreachable block (ram,0x00cc4a0c) */
/* WARNING: Removing unreachable block (ram,0x00cc4a18) */
/* WARNING: Removing unreachable block (ram,0x00cc4a20) */
/* WARNING: Removing unreachable block (ram,0x00cc4a38) */

long FUN_00cc4758(char *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  char *local_50;
  undefined4 local_48;
  
  local_50 = "No";
  if (*param_1 != '\0') {
    local_50 = "Yes";
  }
  local_48 = 2;
  if (*param_1 != '\0') {
    local_48 = 3;
  }
  lVar4 = param_2 + 0x20;
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "UseTls";
  local_48 = 6;
                    /* try { // try from 00cc47c8 to 00cc47d3 has its CatchHandler @ 00cc4b60 */
  lVar3 = FUN_008ad5b4(lVar4,&local_50);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_48 = *(undefined4 *)(param_1 + 0x10);
  local_50 = "";
  if (*(char **)(param_1 + 8) != (char *)0x0) {
    local_50 = *(char **)(param_1 + 8);
  }
                    /* try { // try from 00cc4824 to 00cc482b has its CatchHandler @ 00cc4b4c */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "Address";
  local_48 = 7;
                    /* try { // try from 00cc4844 to 00cc484f has its CatchHandler @ 00cc4b0c */
  lVar3 = FUN_008ad5b4(lVar4,&local_50);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_48 = *(undefined4 *)(param_1 + 0x20);
  local_50 = "";
  if (*(char **)(param_1 + 0x18) != (char *)0x0) {
    local_50 = *(char **)(param_1 + 0x18);
  }
                    /* try { // try from 00cc4898 to 00cc489f has its CatchHandler @ 00cc4af8 */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "UserName";
  local_48 = 8;
                    /* try { // try from 00cc48b8 to 00cc48c3 has its CatchHandler @ 00cc4ab4 */
  lVar3 = FUN_008ad5b4(lVar4,&local_50);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_50 = "Empty";
  if (*(int *)(param_1 + 0x30) != 0) {
    local_50 = "Not Empty";
  }
  local_48 = 5;
  if (*(int *)(param_1 + 0x30) != 0) {
    local_48 = 9;
  }
                    /* try { // try from 00cc4924 to 00cc492b has its CatchHandler @ 00cc4aa0 */
  uVar2 = FUN_0121b4a8(&local_50);
  local_50 = "Password";
  local_48 = 8;
                    /* try { // try from 00cc4944 to 00cc494f has its CatchHandler @ 00cc4a60 */
  lVar4 = FUN_008ad5b4(lVar4,&local_50);
  lVar3 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar2;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar6 = (void *)(lVar3 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  return param_2;
}

