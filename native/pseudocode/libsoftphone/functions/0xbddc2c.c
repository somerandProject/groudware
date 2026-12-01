// rea decompile_all
// name: FUN_00bddc2c
// address: 0xbddc2c
// body: available
// range: 0xbddc2c-0xbddcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bddc2c(undefined8 param_1,int param_2,long *param_3)

{
  undefined4 **ppuVar1;
  undefined8 uVar2;
  long local_60;
  undefined4 *apuStack_58 [3];
  undefined4 *local_40;
  undefined4 local_38;
  undefined4 *local_30;
  undefined8 local_28;
  
  if (param_2 == 1) {
    local_30 = (undefined4 *)((long)&local_28 + 4);
    apuStack_58[0] = (undefined4 *)param_3[1];
    local_60 = *param_3;
    local_28 = 0;
    uVar2 = *(undefined8 *)(DAT_014693a0 + 0x750);
                    /* try { // try from 00bddc6c to 00bddc77 has its CatchHandler @ 00bddd10 */
    FUN_01237adc(&local_30,&local_60);
    local_40 = &DAT_002bc31a;
    if (local_30 != (undefined4 *)0x0) {
      local_40 = local_30;
    }
    local_38 = (undefined4)local_28;
                    /* try { // try from 00bddc98 to 00bddca7 has its CatchHandler @ 00bddd0c */
    FUN_00b2035c(param_1,uVar2,&local_40);
    ppuVar1 = &local_30;
  }
  else {
    ppuVar1 = apuStack_58;
    local_30 = (undefined4 *)*param_3;
    local_60 = CONCAT44(local_60._4_4_,0x800);
    local_28 = CONCAT44(local_28._4_4_,(int)param_3[1]);
    FUN_0121c414(ppuVar1,&local_30);
                    /* try { // try from 00bddcdc to 00bddce7 has its CatchHandler @ 00bddd00 */
    FUN_0096b43c(param_1,&local_60);
  }
  FUN_0121c4d4(ppuVar1);
  return;
}

