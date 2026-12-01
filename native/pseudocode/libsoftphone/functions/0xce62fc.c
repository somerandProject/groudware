// rea decompile_all
// name: FUN_00ce62fc
// address: 0xce62fc
// body: available
// range: 0xce62fc-0xce650b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00ce6434) */
/* WARNING: Removing unreachable block (ram,0x00ce644c) */
/* WARNING: Removing unreachable block (ram,0x00ce6398) */
/* WARNING: Removing unreachable block (ram,0x00ce63b0) */
/* WARNING: Removing unreachable block (ram,0x00ce64d0) */
/* WARNING: Removing unreachable block (ram,0x00ce64e8) */

long FUN_00ce62fc(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  char *local_40;
  undefined4 local_38;
  
  lVar4 = param_1 + 0x20;
  local_38 = 0x24;
  local_40 = "urn:ietf:params:xml:ns:common-policy";
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "xmlns:cp";
  local_38 = 8;
                    /* try { // try from 00ce634c to 00ce6357 has its CatchHandler @ 00ce6514 */
  lVar3 = FUN_008ad5b4(lVar4,&local_40);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_38 = 0x21;
  local_40 = "urn:ietf:params:xml:ns:pres-rules";
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "xmlns:pr";
  local_38 = 8;
                    /* try { // try from 00ce63f0 to 00ce63fb has its CatchHandler @ 00ce6510 */
  lVar3 = FUN_008ad5b4(lVar4,&local_40);
  lVar5 = *(long *)(lVar3 + 8);
  *(undefined8 *)(lVar3 + 8) = uVar2;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar6 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  local_38 = 0x1d;
  local_40 = "urn:oma:xml:xdm:common-policy";
  uVar2 = FUN_0121b4a8(&local_40);
  local_40 = "xmlns:ocp";
  local_38 = 9;
                    /* try { // try from 00ce648c to 00ce6497 has its CatchHandler @ 00ce650c */
  lVar4 = FUN_008ad5b4(lVar4,&local_40);
  lVar3 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar2;
  if (*(int *)(lVar3 + -4) != 0) {
    pvVar6 = (void *)(lVar3 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
    if (iVar1 == 1) {
      operator_delete__(pvVar6);
    }
  }
  return param_1;
}

