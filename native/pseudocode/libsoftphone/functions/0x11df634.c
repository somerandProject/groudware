// rea decompile_all
// name: FUN_011df634
// address: 0x11df634
// body: available
// range: 0x11df634-0x11df747 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_011df634(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 *puVar1;
  char local_80 [8];
  undefined4 local_78 [2];
  undefined4 *local_70;
  undefined1 auStack_68 [16];
  long local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 *local_40;
  undefined8 uStack_38;
  
  uStack_38 = param_2[1];
  local_40 = (undefined4 *)*param_2;
  (**(code **)(*(long *)*param_4 + 0x50))(local_80,(long *)*param_4,param_3,&local_40);
  if (local_80[0] == '\0') {
    local_40 = *(undefined4 **)(param_1 + 0x10);
                    /* try { // try from 011df698 to 011df6a3 has its CatchHandler @ 011df74c */
    local_58 = param_1;
    uStack_38._0_4_ = *(undefined4 *)(param_1 + 8);
    FUN_0107d06c(param_1,&local_40);
    local_40 = local_70;
    if (local_70 == local_78) {
      local_78[0] = 1;
    }
    uStack_38._0_4_ = local_78[0];
                    /* try { // try from 011df6d0 to 011df6fb has its CatchHandler @ 011df754 */
    puVar1 = (undefined4 *)(**(code **)(*(long *)*param_4 + 0x10))();
    local_50 = *(undefined4 **)(puVar1 + 2);
    local_48 = *puVar1;
    if (local_50 == puVar1) {
      local_48 = 1;
    }
    FUN_011d55a4(param_1 + 8,&local_40,&local_50);
    local_40 = *(undefined4 **)(param_1 + 0x10);
    uStack_38 = CONCAT44(uStack_38._4_4_,*(undefined4 *)(param_1 + 8));
                    /* try { // try from 011df70c to 011df717 has its CatchHandler @ 011df748 */
    FUN_0107cea8(param_1,&local_40);
  }
  FUN_0109c34c(auStack_68);
  FUN_0109c34c(local_78);
  return local_80[0] == '\0';
}

