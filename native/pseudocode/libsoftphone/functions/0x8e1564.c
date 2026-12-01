// rea decompile_all
// name: FUN_008e1564
// address: 0x8e1564
// body: available
// range: 0x8e1564-0x8e166b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008e1564(long *param_1,undefined8 *param_2)

{
  int iVar1;
  long lVar2;
  void *pvVar3;
  long local_90 [4];
  undefined4 *local_70;
  undefined4 local_68;
  void *local_60;
  int local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  (**(code **)(*param_1 + 0x18))(&local_60);
  iVar1 = *(int *)(param_2 + 1);
  if ((local_58 != iVar1) ||
     ((iVar1 != 0 && (iVar1 = memcmp(local_60,(void *)*param_2,(long)iVar1), iVar1 != 0)))) {
    local_68 = (undefined4)param_1[4];
    uStack_48 = param_2[1];
    local_50 = *param_2;
    lVar2 = param_1[8];
    local_70 = &DAT_002bc31a;
    if ((undefined4 *)param_1[3] != (undefined4 *)0x0) {
      local_70 = (undefined4 *)param_1[3];
    }
                    /* try { // try from 008e15e4 to 008e15eb has its CatchHandler @ 008e16a8 */
    local_90[0] = FUN_0121b4a8(&local_50);
                    /* try { // try from 008e15fc to 008e160b has its CatchHandler @ 008e1670 */
    (**(code **)(*(long *)(lVar2 + 8) + 0x18))((long *)(lVar2 + 8),&local_70,local_90);
    if (*(int *)(local_90[0] + -4) != 0) {
      pvVar3 = (void *)(local_90[0] + -8);
      iVar1 = FUN_013a0a00(0xffffffff,pvVar3);
      if (iVar1 == 1) {
        operator_delete__(pvVar3);
      }
    }
    *(undefined1 *)(param_1 + 7) = 1;
                    /* try { // try from 008e164c to 008e1653 has its CatchHandler @ 008e166c */
    (**(code **)(*(long *)(param_1[8] + 0x10) + 0x10))((long *)(param_1[8] + 0x10),param_1);
  }
  return;
}

