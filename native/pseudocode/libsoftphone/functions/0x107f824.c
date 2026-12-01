// rea decompile_all
// name: FUN_0107f824
// address: 0x107f824
// body: available
// range: 0x107f824-0x107f98f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x107f98c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0107f824(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined **ppuStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  puVar1 = (undefined8 *)__cxa_allocate_exception(0xf0);
  local_68 = 0;
  uStack_70 = 0;
  local_78 = 0;
  uStack_80 = 0;
  local_88 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_c0 = 0;
  local_c8 = 0;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_100 = 0;
  local_108 = 0;
  uStack_110 = 0;
  local_118 = 0;
  uStack_120 = 0;
  local_128 = 0;
  ppuStack_130 = (undefined **)0x0;
  local_138 = 0;
  uStack_140 = 0;
  local_148 = 0;
  FUN_0109b820(&local_148);
  local_138 = 0;
  ppuStack_130 = &PTR_LAB_013f2418;
                    /* try { // try from 0107f8cc to 0107f8d7 has its CatchHandler @ 0107f9b4 */
  FUN_012376cc(&local_128,0x19,0);
  *puVar1 = &PTR_FUN_013a9b50;
  puVar1[2] = param_2;
  puVar1[1] = param_1;
  local_148 = param_1;
  uStack_140 = param_2;
                    /* try { // try from 0107f8fc to 0107f903 has its CatchHandler @ 0107f9a8 */
  FUN_0107ec9c(puVar1 + 3,&local_138);
  puVar1[4] = &PTR_LAB_013f2418;
  puVar1[6] = uStack_120;
  puVar1[5] = local_128;
  puVar1[0xe] = uStack_e0;
  puVar1[0xd] = local_e8;
  puVar1[0xc] = uStack_f0;
  puVar1[0xb] = local_f8;
  puVar1[10] = uStack_100;
  puVar1[9] = local_108;
  puVar1[8] = uStack_110;
  puVar1[7] = local_118;
  puVar1[0x16] = uStack_a0;
  puVar1[0x15] = local_a8;
  puVar1[0x14] = uStack_b0;
  puVar1[0x13] = local_b8;
  puVar1[0x12] = uStack_c0;
  puVar1[0x11] = local_c8;
  puVar1[0x10] = uStack_d0;
  puVar1[0xf] = local_d8;
  puVar1[0x1d] = local_68;
  puVar1[0x1c] = uStack_70;
  puVar1[0x1b] = local_78;
  puVar1[0x1a] = uStack_80;
  puVar1[0x19] = local_88;
  puVar1[0x18] = uStack_90;
  puVar1[0x17] = local_98;
  *puVar1 = &PTR_FUN_013f27c0;
                    /* try { // try from 0107f978 to 0107f98f has its CatchHandler @ 0107f990 */
                    /* WARNING: Subroutine does not return */
  __cxa_throw(puVar1,&PTR_PTR_013f27d8,FUN_0064eef8);
}

