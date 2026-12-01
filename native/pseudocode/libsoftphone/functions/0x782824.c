// rea decompile_all
// name: FUN_00782824
// address: 0x782824
// body: available
// range: 0x782824-0x7829b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00782824(undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined4 uVar1;
  long *plVar2;
  undefined **local_220;
  long local_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined7 uStack_1f8;
  undefined1 local_1f1;
  undefined7 uStack_1f0;
  long *local_1e8;
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [152];
  undefined1 auStack_138 [16];
  undefined1 auStack_128 [152];
  undefined **local_90;
  undefined **local_88;
  undefined8 local_80;
  undefined **local_78;
  long local_70;
  undefined **local_68;
  undefined **local_60;
  undefined8 uStack_58;
  undefined **local_50;
  long lStack_48;
  
  FUN_0072f078(auStack_138,param_2);
                    /* try { // try from 00782850 to 0078286f has its CatchHandler @ 00782a28 */
  plVar2 = (long *)FUN_00782724(param_1);
  FUN_00788b8c(auStack_1e0,auStack_138);
                    /* try { // try from 00782878 to 0078287b has its CatchHandler @ 00782a18 */
  FUN_00782fb0(auStack_1d0,auStack_128);
  local_80 = *(undefined8 *)((long)param_3 + *(long *)(*param_3 + -0x18) + 8);
  local_218 = *(long *)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if (local_218 != 0) {
    *(int *)(local_218 + 4) = *(int *)(local_218 + 4) + 1;
  }
  local_1e8 = (long *)0x0;
  local_220 = &PTR_FUN_013a97c0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  uStack_200 = 0;
  local_1f1 = 0;
  uStack_1f0 = 0;
  if (local_218 != 0) {
    *(int *)(local_218 + 4) = *(int *)(local_218 + 4) + 2;
  }
  local_78 = &PTR_FUN_013a97c0;
  local_88 = &PTR_LAB_013bb468;
  local_90 = &PTR_LAB_013bb440;
  local_50 = &PTR_FUN_013a97c0;
  local_68 = &PTR_LAB_013bb440;
  local_60 = &PTR_LAB_013bb468;
                    /* try { // try from 00782910 to 0078291b has its CatchHandler @ 007829cc */
  local_70 = local_218;
  uStack_58 = local_80;
  lStack_48 = local_218;
  local_1e8 = (long *)FUN_007894b4(&local_68);
  local_60 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_50);
  local_88 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_78);
                    /* try { // try from 0078294c to 0078295b has its CatchHandler @ 007829bc */
  uVar1 = (**(code **)(*plVar2 + 0x20))(plVar2,auStack_1e0,&local_210);
  if (local_1e8 != (long *)0x0) {
                    /* try { // try from 00782970 to 00782977 has its CatchHandler @ 007829b8 */
    (**(code **)(*local_1e8 + 0x18))(local_1e8,&local_210);
    local_1e8 = (long *)0x0;
  }
  FUN_0126cb58(&local_220);
  FUN_0072f924(auStack_1e0);
  FUN_0072f924(auStack_138);
  return uVar1;
}

