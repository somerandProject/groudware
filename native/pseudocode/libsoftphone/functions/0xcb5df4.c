// rea decompile_all
// name: FUN_00cb5df4
// address: 0xcb5df4
// body: available
// range: 0xcb5df4-0xcb600b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cb5fa0) */
/* WARNING: Removing unreachable block (ram,0x00cb5fbc) */
/* WARNING: Removing unreachable block (ram,0x00cb5fc8) */
/* WARNING: Removing unreachable block (ram,0x00cb5fd0) */

void FUN_00cb5df4(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  char *local_50;
  undefined8 uStack_48;
  long local_28;
  
  pvVar2 = operator_new(0x30);
  uStack_48 = param_2[1];
  local_50 = (char *)*param_2;
                    /* try { // try from 00cb5e2c to 00cb5e33 has its CatchHandler @ 00cb60e0 */
  local_28 = FUN_0121b4a8(&local_50);
                    /* try { // try from 00cb5e38 to 00cb5e43 has its CatchHandler @ 00cb60ac */
  FUN_0122c578(pvVar2,&local_28);
  *param_1 = (long)pvVar2;
  if (*(int *)(local_28 + -4) != 0) {
    pvVar2 = (void *)(local_28 + -8);
    iVar1 = FUN_013a0a00(0xffffffff,pvVar2);
    if (iVar1 == 1) {
      operator_delete__(pvVar2);
    }
  }
  if (*(int *)(param_3 + 1) == 0) {
    lVar6 = *param_1;
    local_50 = "http://www.w3.org/2001/XMLSchema-instance";
    uStack_48._0_4_ = 0x29;
                    /* try { // try from 00cb5ec0 to 00cb5ec7 has its CatchHandler @ 00cb6094 */
    uVar3 = FUN_0121b4a8(&local_50);
    uStack_48 = CONCAT44(uStack_48._4_4_,8);
    local_50 = "xmlns:xs";
                    /* try { // try from 00cb5ee4 to 00cb5eef has its CatchHandler @ 00cb6064 */
    lVar4 = FUN_008ad5b4(lVar6 + 0x20,&local_50);
    lVar5 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar3;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar2 = (void *)(lVar5 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar2);
      if (iVar1 == 1) {
        operator_delete__(pvVar2);
      }
    }
    uStack_48._0_4_ = 4;
    local_50 = "true";
                    /* try { // try from 00cb5f34 to 00cb5f3b has its CatchHandler @ 00cb6050 */
    uVar3 = FUN_0121b4a8(&local_50);
    local_50 = "xs:nil";
    uStack_48 = CONCAT44(uStack_48._4_4_,6);
                    /* try { // try from 00cb5f54 to 00cb5f5f has its CatchHandler @ 00cb600c */
    lVar4 = FUN_008ad5b4(lVar6 + 0x20,&local_50);
    lVar5 = *(long *)(lVar4 + 8);
    *(undefined8 *)(lVar4 + 8) = uVar3;
    if (*(int *)(lVar5 + -4) != 0) {
      pvVar2 = (void *)(lVar5 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar2);
      if (iVar1 == 1) {
        operator_delete__(pvVar2);
      }
    }
  }
  else {
    uStack_48 = param_3[1];
    local_50 = (char *)*param_3;
    lVar5 = *param_1;
                    /* try { // try from 00cb5e88 to 00cb5e8f has its CatchHandler @ 00cb6098 */
    uVar3 = FUN_0121b4a8(&local_50);
    lVar4 = *(long *)(lVar5 + 8);
    *(undefined8 *)(lVar5 + 8) = uVar3;
    if (*(int *)(lVar4 + -4) != 0) {
      pvVar2 = (void *)(lVar4 + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar2);
      if (iVar1 == 1) {
        operator_delete__(pvVar2);
      }
    }
  }
  return;
}

