// rea decompile_all
// name: FUN_00cf2f44
// address: 0xcf2f44
// body: available
// range: 0xcf2f44-0xcf3097 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cf2f44(long param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined1 *local_40;
  undefined8 uStack_38;
  undefined4 *local_18;
  
  if (*(int *)(param_1 + 0x2e8) == 2) {
    local_40 = (undefined1 *)((long)&uStack_38 + 4);
    uStack_38 = 0;
                    /* try { // try from 00cf2f7c to 00cf2f83 has its CatchHandler @ 00cf309c */
    local_18 = operator_new(0x48);
    local_18[4] = 0;
    *local_18 = 2;
    *(undefined1 *)(local_18 + 5) = 0;
    *(undefined4 **)(local_18 + 2) = local_18 + 5;
    *(undefined1 *)(local_18 + 9) = 0;
    *(undefined4 **)(local_18 + 6) = local_18 + 9;
    local_18[8] = 0;
    local_18[0xc] = 0;
    *(undefined1 *)(local_18 + 0xd) = 0;
    *(undefined4 **)(local_18 + 10) = local_18 + 0xd;
    *(undefined1 *)(local_18 + 0x11) = 0;
    puVar5 = (undefined8 *)(local_18 + 0xe);
    *puVar5 = local_18 + 0x11;
    local_18[0x10] = 0;
                    /* try { // try from 00cf2fd8 to 00cf2fff has its CatchHandler @ 00cf30a4 */
    FUN_0121cbc8(local_18 + 2,param_2,0,0x7fffffff);
    FUN_0121cbc8(puVar5,&local_40,0,0x7fffffff);
                    /* try { // try from 00cf3004 to 00cf300b has its CatchHandler @ 00cf3098 */
    FUN_00cf15ac(param_1 + 0x360,&local_18);
    puVar4 = local_18;
    if (local_18 != (undefined4 *)0x0) {
      FUN_0121c4d4(local_18 + 0xe);
      FUN_0121c4d4(puVar4 + 10);
      FUN_0121c4d4(puVar4 + 6);
      FUN_0121c4d4(puVar4 + 2);
      operator_delete(puVar4);
    }
    local_18 = (undefined4 *)0xffffffffffffffff;
    FUN_0121c4d4(&local_40);
    uVar1 = *(uint *)(param_1 + 0x370);
    if ((*(uint *)(param_1 + 0x374) - uVar1 == 1) && (*(uint *)(param_1 + 0x374) != uVar1)) {
      uVar2 = *(uint *)(param_1 + 0x368);
      uVar3 = 0;
      if (uVar2 != 0) {
        uVar3 = uVar1 / uVar2;
      }
      FUN_00cf28e4(*(undefined8 *)(param_1 + 0x348),
                   *(undefined8 *)
                    (*(long *)(param_1 + 0x360) + (long)(int)(uVar1 - uVar3 * uVar2) * 8));
    }
  }
  return;
}

