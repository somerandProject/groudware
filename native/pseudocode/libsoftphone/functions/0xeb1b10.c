// rea decompile_all
// name: FUN_00eb1b10
// address: 0xeb1b10
// body: available
// range: 0xeb1b10-0xeb1daf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00eb1d14) */
/* WARNING: Removing unreachable block (ram,0x00eb1d30) */
/* WARNING: Removing unreachable block (ram,0x00eb1d3c) */
/* WARNING: Removing unreachable block (ram,0x00eb1d44) */
/* WARNING: Removing unreachable block (ram,0x00eb1d60) */
/* WARNING: Removing unreachable block (ram,0x00eb1d6c) */
/* WARNING: Removing unreachable block (ram,0x00eb1d74) */
/* WARNING: Removing unreachable block (ram,0x00eb1d8c) */

void FUN_00eb1b10(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long local_58;
  char *local_50;
  undefined4 local_48;
  
  pvVar2 = operator_new(0x30);
  local_50 = "jin:jingle";
  local_48 = 10;
                    /* try { // try from 00eb1b54 to 00eb1b5b has its CatchHandler @ 00eb1ed0 */
  local_58 = FUN_0121b4a8(&local_50);
                    /* try { // try from 00eb1b60 to 00eb1b6b has its CatchHandler @ 00eb1e9c */
  FUN_0122c578(pvVar2,&local_58);
  *param_1 = (long)pvVar2;
  if (*(int *)(local_58 + -4) != 0) {
    pvVar2 = (void *)(local_58 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar2);
    if (iVar1 == 1) {
      operator_delete__(pvVar2);
    }
  }
  lVar6 = *param_1;
  local_50 = "urn:xmpp:jingle:1";
  local_48 = 0x11;
                    /* try { // try from 00eb1bb4 to 00eb1bbb has its CatchHandler @ 00eb1e88 */
  uVar3 = FUN_0121b4a8(&local_50);
  lVar6 = lVar6 + 0x20;
  local_48 = 9;
  local_50 = "xmlns:jin";
                    /* try { // try from 00eb1bd8 to 00eb1be3 has its CatchHandler @ 00eb1e58 */
  lVar4 = FUN_008ad5b4(lVar6,&local_50);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar2 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar2);
    if (iVar1 == 1) {
      operator_delete__(pvVar2);
    }
  }
  local_48 = *(undefined4 *)(param_3 + 1);
  local_50 = "";
  if ((char *)*param_3 != (char *)0x0) {
    local_50 = (char *)*param_3;
  }
                    /* try { // try from 00eb1c34 to 00eb1c3b has its CatchHandler @ 00eb1e44 */
  uVar3 = FUN_0121b4a8(&local_50);
  local_50 = "action";
  local_48 = 6;
                    /* try { // try from 00eb1c54 to 00eb1c5f has its CatchHandler @ 00eb1e04 */
  lVar4 = FUN_008ad5b4(lVar6,&local_50);
  lVar5 = *(long *)(lVar4 + 8);
  *(undefined8 *)(lVar4 + 8) = uVar3;
  if (*(int *)(lVar5 + -4) != 0) {
    pvVar2 = (void *)(lVar5 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar2);
    if (iVar1 == 1) {
      operator_delete__(pvVar2);
    }
  }
  local_48 = *(undefined4 *)(param_2 + 1);
  local_50 = "";
  if ((char *)*param_2 != (char *)0x0) {
    local_50 = (char *)*param_2;
  }
                    /* try { // try from 00eb1ca8 to 00eb1caf has its CatchHandler @ 00eb1df0 */
  uVar3 = FUN_0121b4a8(&local_50);
  local_50 = "sid";
  local_48 = 3;
                    /* try { // try from 00eb1cc8 to 00eb1cd3 has its CatchHandler @ 00eb1db0 */
  lVar6 = FUN_008ad5b4(lVar6,&local_50);
  lVar4 = *(long *)(lVar6 + 8);
  *(undefined8 *)(lVar6 + 8) = uVar3;
  if (*(int *)(lVar4 + -4) != 0) {
    pvVar2 = (void *)(lVar4 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar2);
    if (iVar1 == 1) {
      operator_delete__(pvVar2);
    }
  }
  return;
}

