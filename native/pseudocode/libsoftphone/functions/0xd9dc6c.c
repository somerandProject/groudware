// rea decompile_all
// name: FUN_00d9dc6c
// address: 0xd9dc6c
// body: available
// range: 0xd9dc6c-0xd9dee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d9de44) */
/* WARNING: Removing unreachable block (ram,0x00d9de60) */
/* WARNING: Removing unreachable block (ram,0x00d9de6c) */
/* WARNING: Removing unreachable block (ram,0x00d9de74) */
/* WARNING: Removing unreachable block (ram,0x00d9de90) */
/* WARNING: Removing unreachable block (ram,0x00d9de9c) */
/* WARNING: Removing unreachable block (ram,0x00d9dea4) */
/* WARNING: Removing unreachable block (ram,0x00d9debc) */

long FUN_00d9dc6c(char *param_1,long param_2)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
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
  lVar1 = param_2 + 0x20;
  uVar4 = FUN_0121b4a8(&local_50);
  local_50 = "Enabled";
  local_48 = 7;
                    /* try { // try from 00d9dcdc to 00d9dce7 has its CatchHandler @ 00d9df20 */
  lVar5 = FUN_008ad5b4(lVar1,&local_50);
  lVar6 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar3 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_50 = "No";
  if (param_1[1] != '\0') {
    local_50 = "Yes";
  }
  local_48 = 2;
  if (param_1[1] != '\0') {
    local_48 = 3;
  }
                    /* try { // try from 00d9dd34 to 00d9dd3b has its CatchHandler @ 00d9df0c */
  uVar4 = FUN_0121b4a8(&local_50);
  local_50 = "EnforceDurationIn8kHzTimestampUnits";
  local_48 = 0x23;
                    /* try { // try from 00d9dd54 to 00d9dd5f has its CatchHandler @ 00d9df04 */
  lVar5 = FUN_008ad5b4(lVar1,&local_50);
  lVar6 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar3 == 1) {
      operator_delete__(pvVar7);
    }
  }
  local_50 = "No";
  if (param_1[2] != '\0') {
    local_50 = "Yes";
  }
  local_48 = 2;
  if (param_1[2] != '\0') {
    local_48 = 3;
  }
                    /* try { // try from 00d9ddac to 00d9ddb3 has its CatchHandler @ 00d9def0 */
  uVar4 = FUN_0121b4a8(&local_50);
  local_50 = "NegotiateOnly8kHzClockRate";
  local_48 = 0x1a;
                    /* try { // try from 00d9ddcc to 00d9ddd7 has its CatchHandler @ 00d9dee4 */
  lVar5 = FUN_008ad5b4(lVar1,&local_50);
  lVar6 = *(long *)(lVar5 + 8);
  *(undefined8 *)(lVar5 + 8) = uVar4;
  if (*(int *)(lVar6 + -4) != 0) {
    pvVar7 = (void *)(lVar6 + -8);
    iVar3 = FUN_013a0a00(0xffffffff,pvVar7);
    if (iVar3 == 1) {
      operator_delete__(pvVar7);
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 4);
  local_50 = "Volume";
  local_48 = 6;
                    /* try { // try from 00d9de20 to 00d9de33 has its CatchHandler @ 00d9df2c */
  uVar4 = FUN_008ad5b4(lVar1,&local_50);
  FUN_0121e980(uVar4,uVar2);
  return param_2;
}

