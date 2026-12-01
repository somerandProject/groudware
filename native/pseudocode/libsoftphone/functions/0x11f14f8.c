// rea decompile_all
// name: FUN_011f14f8
// address: 0x11f14f8
// body: available
// range: 0x11f14f8-0x11f1707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x011f163c) */
/* WARNING: Removing unreachable block (ram,0x011f1658) */
/* WARNING: Removing unreachable block (ram,0x011f1664) */
/* WARNING: Removing unreachable block (ram,0x011f166c) */
/* WARNING: Removing unreachable block (ram,0x011f1684) */

long FUN_011f14f8(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  void *pvVar6;
  undefined8 local_60;
  undefined4 local_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  char *local_40;
  undefined4 local_38;
  
  local_50 = local_44;
  local_40 = (char *)*param_1;
  local_48 = 0;
  local_38 = *(undefined4 *)(param_1 + 1);
  local_44[0] = 0;
                    /* try { // try from 011f1538 to 011f1543 has its CatchHandler @ 011f1794 */
  FUN_0104cee4(&local_50,&local_40);
                    /* try { // try from 011f1544 to 011f154b has its CatchHandler @ 011f1790 */
  uVar2 = FUN_0121b69c(&local_50);
  local_38 = 10;
  local_40 = "Identifier";
                    /* try { // try from 011f1568 to 011f1573 has its CatchHandler @ 011f1760 */
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar6 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_40 = "No";
  if (*(char *)(param_1 + 2) != '\0') {
    local_40 = "Yes";
  }
  local_38 = 2;
  if (*(char *)(param_1 + 2) != '\0') {
    local_38 = 3;
  }
                    /* try { // try from 011f15d0 to 011f15d7 has its CatchHandler @ 011f174c */
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "IsCritical";
  local_38 = 10;
                    /* try { // try from 011f15f0 to 011f15fb has its CatchHandler @ 011f1708 */
  lVar3 = FUN_008ad5b4(param_2 + 0x20,&local_40);
  lVar4 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar6 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  FUN_0121c4d4(&local_50);
  plVar5 = (long *)(param_2 + 8);
  lVar3 = *plVar5;
  *plVar5 = (long)&DAT_003217e4;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar6 = (void *)(lVar3 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_60 = param_1[4];
  local_58 = *(undefined4 *)(param_1 + 3);
  FUN_0108e094(plVar5,&local_60,0);
  return param_2;
}

