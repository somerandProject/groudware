// rea decompile_all
// name: FUN_0109b6b0
// address: 0x109b6b0
// body: available
// range: 0x109b6b0-0x109b7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0109b6b0(undefined4 *param_1,long param_2)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined1 auStack_58 [24];
  void *local_40;
  undefined8 local_38;
  
  uVar6 = (ulong)*(uint *)(param_2 + 0x18);
  local_40 = (void *)0x0;
  local_38 = 0;
  if (*(uint *)(param_2 + 0x18) != 0) {
    puVar7 = *(undefined8 **)(param_2 + 0x10);
    do {
                    /* try { // try from 0109b6e0 to 0109b6e7 has its CatchHandler @ 0109b80c */
      FUN_0109b45c(auStack_58,*puVar7);
      if ((int)local_38 == local_38._4_4_) {
                    /* try { // try from 0109b6f8 to 0109b723 has its CatchHandler @ 0109b7f8 */
        FUN_008beac4(&local_40,(long)(int)local_38,0,auStack_58);
      }
      else {
        puVar4 = (undefined4 *)((long)local_40 + (long)(int)local_38 * 0x18);
        *puVar4 = 0;
        FUN_0073ae24(puVar4,auStack_58);
        local_38 = CONCAT44(local_38._4_4_,(int)local_38 + 1);
      }
                    /* try { // try from 0109b730 to 0109b737 has its CatchHandler @ 0109b7f4 */
      FUN_01096c14(auStack_58);
      puVar7 = puVar7 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  uVar3 = local_38;
  pvVar2 = local_40;
  *(undefined8 *)(param_1 + 4) = 0;
  *(void **)(param_1 + 2) = (void *)0x0;
  *param_1 = 2;
  if (&local_40 == (void **)(param_1 + 2)) {
    if ((int)local_38 != 0) {
      iVar5 = (int)local_38;
      while( true ) {
        iVar5 = iVar5 + -1;
        iVar1 = (int)local_38 + -1;
        local_38 = CONCAT44(local_38._4_4_,iVar1);
                    /* try { // try from 0109b7a0 to 0109b7a3 has its CatchHandler @ 0109b7f0 */
        FUN_01096c14((void *)((long)local_40 + (long)iVar1 * 0x18));
        if (iVar5 == 0) break;
      }
    }
    if (local_38._4_4_ != 0) {
      memset(local_40,0,(long)local_38._4_4_ * 0x18);
    }
  }
  else {
    local_40 = (void *)0x0;
    local_38 = 0;
    *(void **)(param_1 + 2) = pvVar2;
    *(undefined8 *)(param_1 + 4) = uVar3;
  }
  if (local_40 != (void *)0x0) {
    operator_delete__(local_40);
  }
  return;
}

